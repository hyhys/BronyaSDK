#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOICECEGGFP_CTOR_OFFSET UNITYSDK_OFFSET(0xD141FD0)
#define BOICECEGGFP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD142050)
#define BOICECEGGFP_GHIFMGPKFPF_OFFSET UNITYSDK_OFFSET(0xD1421E0)
#define BOICECEGGFP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD142360)

namespace offsets {
struct BOICECEGGFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54912u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKCHKBCBNIJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD141FD0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD142050u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_GHIFMGPKFPF = 0xD1421E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD142360u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOICECEGGFP_TypeDefinitionIndex = 54912u;
#pragma pack(push, 1)
class BOICECEGGFP : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::NGFHCJIAOLH* CKCHKBCBNIJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BHPKKLEKLJN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD141FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::BHPKKLEKLJN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOICECEGGFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BHPKKLEKLJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOICECEGGFP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD142050u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOICECEGGFP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOICECEGGFP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GHIFMGPKFPF = ::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_GHIFMGPKFPF { static constexpr ::std::uintptr_t rva = 0xD1421E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHIFMGPKFPF"; using Fn = Fn_GHIFMGPKFPF; };
    ::System::Void GHIFMGPKFPF(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOICECEGGFP_GHIFMGPKFPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOICECEGGFP_GHIFMGPKFPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD142360u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOICECEGGFP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOICECEGGFP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOICECEGGFP) == 0x30, "BOICECEGGFP size mismatch");
static_assert(offsetof(BOICECEGGFP, CKCHKBCBNIJ) == 0x28, "BOICECEGGFP.CKCHKBCBNIJ offset mismatch");
UNITYSDK_DIAG_POP
