#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LIKIAJGIOJH_CTOR_OFFSET UNITYSDK_OFFSET(0xC6CF6C0)
#define LIKIAJGIOJH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6CF7D0)
#define LIKIAJGIOJH_BFCEEPHAGIF_OFFSET UNITYSDK_OFFSET(0xC6CF9B0)
#define LIKIAJGIOJH_NAHLPAHLBLG_OFFSET UNITYSDK_OFFSET(0xC6CFB90)
#define LIKIAJGIOJH_DJGDFMEEADH_OFFSET UNITYSDK_OFFSET(0xC6CFC50)
#define LIKIAJGIOJH_FMNIBBINBIO_OFFSET UNITYSDK_OFFSET(0xC6CFFB0)
#define LIKIAJGIOJH_BFMLFOOHFAC_OFFSET UNITYSDK_OFFSET(0xC6CFF20)

namespace offsets {
struct LIKIAJGIOJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72838u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPNAPJBCDCJ = 0x10u;
    static constexpr ::std::size_t kField_GCBIMJCNFOJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6CF6C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6CF7D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BFCEEPHAGIF = 0xC6CF9B0u;
    static constexpr ::std::uintptr_t kRva_NAHLPAHLBLG = 0xC6CFB90u;
    static constexpr ::std::uintptr_t kRva_DJGDFMEEADH = 0xC6CFC50u;
    static constexpr ::std::uintptr_t kRva_FMNIBBINBIO = 0xC6CFFB0u;
    static constexpr ::std::uintptr_t kRva_BFMLFOOHFAC = 0xC6CFF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIKIAJGIOJH_TypeDefinitionIndex = 72838u;
#pragma pack(push, 1)
class LIKIAJGIOJH : public ::Il2CppObject {
public:
    using ELMECFNLKNO = ::LIKIAJGIOJH__ELMECFNLKNO;
    ::Il2CppObject* KPNAPJBCDCJ; // 0x10
    ::Il2CppDictionary<::RPG::Client::CameraModuleType, ::LIKIAJGIOJH__ELMECFNLKNO*>* GCBIMJCNFOJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6CF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIKIAJGIOJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIKIAJGIOJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6CF7D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIKIAJGIOJH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIKIAJGIOJH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BFCEEPHAGIF = ::System::Void (*)(void*, ::RPG::Client::CameraModuleType, ::RPG::Client::CameraModuleConfigBase*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BFCEEPHAGIF { static constexpr ::std::uintptr_t rva = 0xC6CF9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFCEEPHAGIF"; using Fn = Fn_BFCEEPHAGIF; };
    ::System::Void BFCEEPHAGIF(::RPG::Client::CameraModuleType a1, ::RPG::Client::CameraModuleConfigBase* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIKIAJGIOJH_BFCEEPHAGIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraModuleType, ::RPG::Client::CameraModuleConfigBase*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIKIAJGIOJH_BFCEEPHAGIF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NAHLPAHLBLG = ::RPG::Client::CameraModuleConfigBase* (*)(void*, ::RPG::Client::CameraModuleType, const ::MethodInfo*);
    struct Hook_NAHLPAHLBLG { static constexpr ::std::uintptr_t rva = 0xC6CFB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAHLPAHLBLG"; using Fn = Fn_NAHLPAHLBLG; };
    ::RPG::Client::CameraModuleConfigBase* NAHLPAHLBLG(::RPG::Client::CameraModuleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIKIAJGIOJH_NAHLPAHLBLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraModuleConfigBase* (*)(void*, ::RPG::Client::CameraModuleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIKIAJGIOJH_NAHLPAHLBLG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJGDFMEEADH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DJGDFMEEADH { static constexpr ::std::uintptr_t rva = 0xC6CFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJGDFMEEADH"; using Fn = Fn_DJGDFMEEADH; };
    ::System::Void DJGDFMEEADH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIKIAJGIOJH_DJGDFMEEADH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIKIAJGIOJH_DJGDFMEEADH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMNIBBINBIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMNIBBINBIO { static constexpr ::std::uintptr_t rva = 0xC6CFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMNIBBINBIO"; using Fn = Fn_FMNIBBINBIO; };
    ::System::Void FMNIBBINBIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIKIAJGIOJH_FMNIBBINBIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIKIAJGIOJH_FMNIBBINBIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFMLFOOHFAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFMLFOOHFAC { static constexpr ::std::uintptr_t rva = 0xC6CFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFMLFOOHFAC"; using Fn = Fn_BFMLFOOHFAC; };
    ::System::Void BFMLFOOHFAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIKIAJGIOJH_BFMLFOOHFAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIKIAJGIOJH_BFMLFOOHFAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIKIAJGIOJH) == 0x20, "LIKIAJGIOJH size mismatch");
static_assert(offsetof(LIKIAJGIOJH, KPNAPJBCDCJ) == 0x10, "LIKIAJGIOJH.KPNAPJBCDCJ offset mismatch");
static_assert(offsetof(LIKIAJGIOJH, GCBIMJCNFOJ) == 0x18, "LIKIAJGIOJH.GCBIMJCNFOJ offset mismatch");
UNITYSDK_DIAG_POP
