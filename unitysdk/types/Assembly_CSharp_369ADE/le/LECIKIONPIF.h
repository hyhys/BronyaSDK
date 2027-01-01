#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LECIKIONPIF_CTOR_OFFSET UNITYSDK_OFFSET(0xC6330E0)
#define LECIKIONPIF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC633180)
#define LECIKIONPIF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC633250)

namespace offsets {
struct LECIKIONPIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56166u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OODBJDPKKKF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6330E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC633180u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC633250u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LECIKIONPIF_TypeDefinitionIndex = 56166u;
#pragma pack(push, 1)
class LECIKIONPIF : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::KFELGAIGHAP* OODBJDPKKKF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::HNLAMNAIFNF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6330E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::HNLAMNAIFNF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LECIKIONPIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::HNLAMNAIFNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LECIKIONPIF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC633180u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LECIKIONPIF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LECIKIONPIF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC633250u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LECIKIONPIF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LECIKIONPIF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LECIKIONPIF) == 0x30, "LECIKIONPIF size mismatch");
static_assert(offsetof(LECIKIONPIF, OODBJDPKKKF) == 0x28, "LECIKIONPIF.OODBJDPKKKF offset mismatch");
UNITYSDK_DIAG_POP
