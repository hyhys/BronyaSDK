#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBAEJFBAEMP_CTOR_OFFSET UNITYSDK_OFFSET(0xC5B3BE0)
#define LBAEJFBAEMP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5B3D60)
#define LBAEJFBAEMP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC5B3F60)

namespace offsets {
struct LBAEJFBAEMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57609u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLJHJKLMADI = 0x28u;
    static constexpr ::std::size_t kField_FAECEMIGBBH = 0x30u;
    static constexpr ::std::size_t kField_FNLJDEPHGFK = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5B3BE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC5B3D60u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC5B3F60u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBAEJFBAEMP_TypeDefinitionIndex = 57609u;
#pragma pack(push, 1)
class LBAEJFBAEMP : public ::Il2CppObject {
public:
    using FKAMHEIGJEL = ::LBAEJFBAEMP__FKAMHEIGJEL;
    ::std::uint8_t _pad_0x10[0x18];
    ::KFELGAIGHAP* DLJHJKLMADI; // 0x28
    ::GELIALJDFBL* FAECEMIGBBH; // 0x30
    ::KFELGAIGHAP* FNLJDEPHGFK; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::Remodifier*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5B3BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::Remodifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBAEJFBAEMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::Remodifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBAEJFBAEMP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC5B3D60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBAEJFBAEMP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBAEJFBAEMP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC5B3F60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBAEJFBAEMP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBAEJFBAEMP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBAEJFBAEMP) == 0x40, "LBAEJFBAEMP size mismatch");
static_assert(offsetof(LBAEJFBAEMP, DLJHJKLMADI) == 0x28, "LBAEJFBAEMP.DLJHJKLMADI offset mismatch");
static_assert(offsetof(LBAEJFBAEMP, FAECEMIGBBH) == 0x30, "LBAEJFBAEMP.FAECEMIGBBH offset mismatch");
static_assert(offsetof(LBAEJFBAEMP, FNLJDEPHGFK) == 0x38, "LBAEJFBAEMP.FNLJDEPHGFK offset mismatch");
UNITYSDK_DIAG_POP
