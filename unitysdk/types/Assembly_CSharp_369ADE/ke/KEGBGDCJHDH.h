#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mc/MCLHMGFGEFK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KEGBGDCJHDH_CTOR_OFFSET UNITYSDK_OFFSET(0xC2EEF50)
#define KEGBGDCJHDH_KNKALOLLDEJ_OFFSET UNITYSDK_OFFSET(0xC2ECB10)
#define KEGBGDCJHDH_NFLGGCHDENJ_OFFSET UNITYSDK_OFFSET(0xC2ED3A0)
#define KEGBGDCJHDH_ECGOHNPHOKH_OFFSET UNITYSDK_OFFSET(0xC2ED440)
#define KEGBGDCJHDH_EKMCDJNEDBM_OFFSET UNITYSDK_OFFSET(0xC2EDE60)
#define KEGBGDCJHDH_ACIJAIOJEAK_OFFSET UNITYSDK_OFFSET(0xC2EDF80)
#define KEGBGDCJHDH_JIFANILBBEK_OFFSET UNITYSDK_OFFSET(0xC2EDFF0)

namespace offsets {
struct KEGBGDCJHDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77223u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FIPHAHPENBP = 0x10u;
    static constexpr ::std::size_t kField_ANBDEIDCEAC = 0x18u;
    static constexpr ::std::size_t kField_OKPMJOCEKBC = 0x20u;
    static constexpr ::std::size_t kField_BICDNBMIJPB = 0x28u;
    static constexpr ::std::size_t kField_OFPHHAJLNAI = 0x30u;
    static constexpr ::std::size_t kField_ALPMEMFCLJG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2EEF50u;
    static constexpr ::std::uintptr_t kRva_KNKALOLLDEJ = 0xC2ECB10u;
    static constexpr ::std::uintptr_t kRva_NFLGGCHDENJ = 0xC2ED3A0u;
    static constexpr ::std::uintptr_t kRva_ECGOHNPHOKH = 0xC2ED440u;
    static constexpr ::std::uintptr_t kRva_EKMCDJNEDBM = 0xC2EDE60u;
    static constexpr ::std::uintptr_t kRva_ACIJAIOJEAK = 0xC2EDF80u;
    static constexpr ::std::uintptr_t kRva_JIFANILBBEK = 0xC2EDFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEGBGDCJHDH_TypeDefinitionIndex = 77223u;
#pragma pack(push, 1)
class KEGBGDCJHDH : public ::Il2CppObject {
public:
    ::Il2CppObject* FIPHAHPENBP; // 0x10
    ::System::String* ANBDEIDCEAC; // 0x18
    ::KLEFGGIHGMI* OKPMJOCEKBC; // 0x20
    ::Il2CppDictionary<::MCLHMGFGEFK, ::RPG::GameCore::BlockNodeConfig*>* BICDNBMIJPB; // 0x28
    ::Il2CppObject* OFPHHAJLNAI; // 0x30
    ::RPG::GameCore::BlockNodeConfig* ALPMEMFCLJG; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2EEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGBGDCJHDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGBGDCJHDH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KNKALOLLDEJ = ::System::Boolean (*)(void*, ::MCLHMGFGEFK, ::RPG::GameCore::BlockNodeConfig*, const ::MethodInfo*);
    struct Hook_KNKALOLLDEJ { static constexpr ::std::uintptr_t rva = 0xC2ECB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNKALOLLDEJ"; using Fn = Fn_KNKALOLLDEJ; };
    ::System::Boolean KNKALOLLDEJ(::MCLHMGFGEFK a1, ::RPG::GameCore::BlockNodeConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGBGDCJHDH_KNKALOLLDEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MCLHMGFGEFK, ::RPG::GameCore::BlockNodeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGBGDCJHDH_KNKALOLLDEJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NFLGGCHDENJ = ::System::Boolean (*)(void*, ::RPG::GameCore::BlockNodeConfig*, const ::MethodInfo*);
    struct Hook_NFLGGCHDENJ { static constexpr ::std::uintptr_t rva = 0xC2ED3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFLGGCHDENJ"; using Fn = Fn_NFLGGCHDENJ; };
    ::System::Boolean NFLGGCHDENJ(::RPG::GameCore::BlockNodeConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGBGDCJHDH_NFLGGCHDENJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::BlockNodeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGBGDCJHDH_NFLGGCHDENJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECGOHNPHOKH = ::System::Boolean (*)(void*, ::MCLHMGFGEFK, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_ECGOHNPHOKH { static constexpr ::std::uintptr_t rva = 0xC2ED440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECGOHNPHOKH"; using Fn = Fn_ECGOHNPHOKH; };
    ::System::Boolean ECGOHNPHOKH(::MCLHMGFGEFK a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Vector3* a4, ::UnityEngine::Quaternion* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGBGDCJHDH_ECGOHNPHOKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MCLHMGFGEFK, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGBGDCJHDH_ECGOHNPHOKH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EKMCDJNEDBM = ::System::Void (*)(void*, ::MCLHMGFGEFK, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EKMCDJNEDBM { static constexpr ::std::uintptr_t rva = 0xC2EDE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKMCDJNEDBM"; using Fn = Fn_EKMCDJNEDBM; };
    ::System::Void EKMCDJNEDBM(::MCLHMGFGEFK a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGBGDCJHDH_EKMCDJNEDBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCLHMGFGEFK, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGBGDCJHDH_EKMCDJNEDBM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ACIJAIOJEAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACIJAIOJEAK { static constexpr ::std::uintptr_t rva = 0xC2EDF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACIJAIOJEAK"; using Fn = Fn_ACIJAIOJEAK; };
    ::System::Void ACIJAIOJEAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGBGDCJHDH_ACIJAIOJEAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGBGDCJHDH_ACIJAIOJEAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIFANILBBEK = ::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_JIFANILBBEK { static constexpr ::std::uintptr_t rva = 0xC2EDFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIFANILBBEK"; using Fn = Fn_JIFANILBBEK; };
    ::System::Void JIFANILBBEK(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEGBGDCJHDH_JIFANILBBEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEGBGDCJHDH_JIFANILBBEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEGBGDCJHDH) == 0x40, "KEGBGDCJHDH size mismatch");
static_assert(offsetof(KEGBGDCJHDH, FIPHAHPENBP) == 0x10, "KEGBGDCJHDH.FIPHAHPENBP offset mismatch");
static_assert(offsetof(KEGBGDCJHDH, ANBDEIDCEAC) == 0x18, "KEGBGDCJHDH.ANBDEIDCEAC offset mismatch");
static_assert(offsetof(KEGBGDCJHDH, OKPMJOCEKBC) == 0x20, "KEGBGDCJHDH.OKPMJOCEKBC offset mismatch");
static_assert(offsetof(KEGBGDCJHDH, BICDNBMIJPB) == 0x28, "KEGBGDCJHDH.BICDNBMIJPB offset mismatch");
static_assert(offsetof(KEGBGDCJHDH, OFPHHAJLNAI) == 0x30, "KEGBGDCJHDH.OFPHHAJLNAI offset mismatch");
static_assert(offsetof(KEGBGDCJHDH, ALPMEMFCLJG) == 0x38, "KEGBGDCJHDH.ALPMEMFCLJG offset mismatch");
UNITYSDK_DIAG_POP
