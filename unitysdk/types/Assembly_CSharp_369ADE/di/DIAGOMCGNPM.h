#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIAGOMCGNPM_CTOR_OFFSET UNITYSDK_OFFSET(0x109D6290)
#define DIAGOMCGNPM_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x109D5EF0)
#define DIAGOMCGNPM_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x109D5F00)
#define DIAGOMCGNPM_JFDJPACEPEG_OFFSET UNITYSDK_OFFSET(0x109D5F10)
#define DIAGOMCGNPM_JMIBHMICFOG_OFFSET UNITYSDK_OFFSET(0x109D5F70)
#define DIAGOMCGNPM_MMLEFGGOADO_OFFSET UNITYSDK_OFFSET(0x109D6000)
#define DIAGOMCGNPM_EHFLDBMLBPM_OFFSET UNITYSDK_OFFSET(0x109D60A0)
#define DIAGOMCGNPM_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0x109D6150)
#define DIAGOMCGNPM_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x109D6200)
#define DIAGOMCGNPM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x109D63C0)
#define DIAGOMCGNPM_EGEOBFCGCIC_OFFSET UNITYSDK_OFFSET(0x109D6440)

namespace offsets {
struct DIAGOMCGNPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88399u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPBBEPGBONO = 0x10u;
    static constexpr ::std::size_t kField_HFBMEAGHJLH = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_Instance_k_u_BackingField = 0x387F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109D6290u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x109D5EF0u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x109D5F00u;
    static constexpr ::std::uintptr_t kRva_JFDJPACEPEG = 0x109D5F10u;
    static constexpr ::std::uintptr_t kRva_JMIBHMICFOG = 0x109D5F70u;
    static constexpr ::std::uintptr_t kRva_MMLEFGGOADO = 0x109D6000u;
    static constexpr ::std::uintptr_t kRva_EHFLDBMLBPM = 0x109D60A0u;
    static constexpr ::std::uintptr_t kRva_KHNCMBEFIKI = 0x109D6150u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x109D6200u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x109D63C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_EGEOBFCGCIC = 0x109D6440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIAGOMCGNPM_TypeDefinitionIndex = 88399u;
#pragma pack(push, 1)
class DIAGOMCGNPM : public ::Il2CppObject {
public:
    ::Il2CppArray<::ADJIMOCODJO*>* EPBBEPGBONO; // 0x10
    ::KGGNDGKIHLD* HFBMEAGHJLH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::DIAGOMCGNPM** StaticGet_m_Instance_k_u_BackingField() noexcept {
        return reinterpret_cast<::DIAGOMCGNPM**>(::Il2CppClass::GetStaticFieldFromIndex(DIAGOMCGNPM_TypeDefinitionIndex, 0x387F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109D6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIAGOMCGNPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIAGOMCGNPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::DIAGOMCGNPM* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x109D5EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::DIAGOMCGNPM* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIAGOMCGNPM_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIAGOMCGNPM* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIAGOMCGNPM_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::DIAGOMCGNPM*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x109D5F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::DIAGOMCGNPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIAGOMCGNPM_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::DIAGOMCGNPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIAGOMCGNPM_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JFDJPACEPEG = ::KGGNDGKIHLD* (*)(const ::MethodInfo*);
    struct Hook_JFDJPACEPEG { static constexpr ::std::uintptr_t rva = 0x109D5F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFDJPACEPEG"; using Fn = Fn_JFDJPACEPEG; };
    static ::KGGNDGKIHLD* JFDJPACEPEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIAGOMCGNPM_JFDJPACEPEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KGGNDGKIHLD* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIAGOMCGNPM_JFDJPACEPEG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JMIBHMICFOG = ::System::Void (*)(::RPG::Client::CityAtmosphereThread::ECityAtmosphereThreadType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JMIBHMICFOG { static constexpr ::std::uintptr_t rva = 0x109D5F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMIBHMICFOG"; using Fn = Fn_JMIBHMICFOG; };
    static ::System::Void JMIBHMICFOG(::RPG::Client::CityAtmosphereThread::ECityAtmosphereThreadType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIAGOMCGNPM_JMIBHMICFOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::CityAtmosphereThread::ECityAtmosphereThreadType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIAGOMCGNPM_JMIBHMICFOG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MMLEFGGOADO = ::System::Void (*)(::RPG::Client::CityAtmosphereThread::ECityAtmosphereThreadType, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MMLEFGGOADO { static constexpr ::std::uintptr_t rva = 0x109D6000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMLEFGGOADO"; using Fn = Fn_MMLEFGGOADO; };
    static ::System::Void MMLEFGGOADO(::RPG::Client::CityAtmosphereThread::ECityAtmosphereThreadType a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIAGOMCGNPM_MMLEFGGOADO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::CityAtmosphereThread::ECityAtmosphereThreadType, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIAGOMCGNPM_MMLEFGGOADO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EHFLDBMLBPM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EHFLDBMLBPM { static constexpr ::std::uintptr_t rva = 0x109D60A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFLDBMLBPM"; using Fn = Fn_EHFLDBMLBPM; };
    static ::System::Void EHFLDBMLBPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIAGOMCGNPM_EHFLDBMLBPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIAGOMCGNPM_EHFLDBMLBPM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KHNCMBEFIKI = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KHNCMBEFIKI { static constexpr ::std::uintptr_t rva = 0x109D6150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHNCMBEFIKI"; using Fn = Fn_KHNCMBEFIKI; };
    static ::System::Void KHNCMBEFIKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIAGOMCGNPM_KHNCMBEFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIAGOMCGNPM_KHNCMBEFIKI_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(::RPG::Client::CityAtmosphereThread::ECityAtmosphereThreadType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x109D6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    static ::System::Void HKKFFCBJOKM(::RPG::Client::CityAtmosphereThread::ECityAtmosphereThreadType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIAGOMCGNPM_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::CityAtmosphereThread::ECityAtmosphereThreadType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIAGOMCGNPM_HKKFFCBJOKM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x109D63C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIAGOMCGNPM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIAGOMCGNPM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EGEOBFCGCIC = ::KGGNDGKIHLD* (*)(void*, const ::MethodInfo*);
    struct Hook_EGEOBFCGCIC { static constexpr ::std::uintptr_t rva = 0x109D6440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGEOBFCGCIC"; using Fn = Fn_EGEOBFCGCIC; };
    ::KGGNDGKIHLD* EGEOBFCGCIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIAGOMCGNPM_EGEOBFCGCIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KGGNDGKIHLD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIAGOMCGNPM_EGEOBFCGCIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIAGOMCGNPM) == 0x20, "DIAGOMCGNPM size mismatch");
static_assert(offsetof(DIAGOMCGNPM, EPBBEPGBONO) == 0x10, "DIAGOMCGNPM.EPBBEPGBONO offset mismatch");
static_assert(offsetof(DIAGOMCGNPM, HFBMEAGHJLH) == 0x18, "DIAGOMCGNPM.HFBMEAGHJLH offset mismatch");
UNITYSDK_DIAG_POP
