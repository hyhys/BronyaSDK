#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JKJAAHPMPIN_CTOR_OFFSET UNITYSDK_OFFSET(0xC134040)
#define JKJAAHPMPIN_GET_ID_OFFSET UNITYSDK_OFFSET(0xC133B00)
#define JKJAAHPMPIN_SET_ID_OFFSET UNITYSDK_OFFSET(0xC133B10)
#define JKJAAHPMPIN_FKJCPLIBJJN_OFFSET UNITYSDK_OFFSET(0xC133B20)
#define JKJAAHPMPIN_JIADLIAHFNI_OFFSET UNITYSDK_OFFSET(0xC133B90)
#define JKJAAHPMPIN_IOBJFEJFLJP_OFFSET UNITYSDK_OFFSET(0xC133BF0)
#define JKJAAHPMPIN_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC133E80)
#define JKJAAHPMPIN_DMPBDGEBGCH_OFFSET UNITYSDK_OFFSET(0xC133F10)

namespace offsets {
struct JKJAAHPMPIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59370u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNAFDCODNGN = 0x10u;
    static constexpr ::std::size_t kField_NGEJDEFDOOP = 0x18u;
    static constexpr ::std::size_t kField_DMIBLDMPCMH = 0x28u;
    static constexpr ::std::size_t kField_HKBAKDEIEHK = 0x29u;
    static constexpr ::std::size_t kField_JDIALKFNJDP = 0x2Au;
    static constexpr ::std::size_t kField_KNCNBOIDKLD = 0x2Cu;
    static constexpr ::std::size_t kField_AKEGBNBJKKM = 0x30u;
    static constexpr ::std::size_t kField_CDKHGBOPKDM = 0x3Cu;
    static constexpr ::std::size_t kField_GEJKDKGKFPK = 0x40u;
    static constexpr ::std::size_t kField_MGIAJMOKOCC = 0x44u;
    static constexpr ::std::size_t kField_CJKOLDONNCL = 0x48u;
    static constexpr ::std::size_t kField_BJBBGPNPDNM = 0x49u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC134040u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC133B00u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xC133B10u;
    static constexpr ::std::uintptr_t kRva_FKJCPLIBJJN = 0xC133B20u;
    static constexpr ::std::uintptr_t kRva_JIADLIAHFNI = 0xC133B90u;
    static constexpr ::std::uintptr_t kRva_IOBJFEJFLJP = 0xC133BF0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC133E80u;
    static constexpr ::std::uintptr_t kRva_DMPBDGEBGCH = 0xC133F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKJAAHPMPIN_TypeDefinitionIndex = 59370u;
#pragma pack(push, 1)
class JKJAAHPMPIN : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationCurve* HNAFDCODNGN; // 0x10
    ::UnityEngine::Quaternion NGEJDEFDOOP; // 0x18
    ::System::Boolean DMIBLDMPCMH; // 0x28
    ::System::Boolean HKBAKDEIEHK; // 0x29
    ::System::Boolean JDIALKFNJDP; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::Single KNCNBOIDKLD; // 0x2C
    ::UnityEngine::Vector3 AKEGBNBJKKM; // 0x30
    ::System::Single CDKHGBOPKDM; // 0x3C
    ::System::Single GEJKDKGKFPK; // 0x40
    ::System::Single MGIAJMOKOCC; // 0x44
    ::System::Boolean CJKOLDONNCL; // 0x48
    ::System::Boolean BJBBGPNPDNM; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC134040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJAAHPMPIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJAAHPMPIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC133B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJAAHPMPIN_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJAAHPMPIN_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xC133B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJAAHPMPIN_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJAAHPMPIN_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKJCPLIBJJN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FKJCPLIBJJN { static constexpr ::std::uintptr_t rva = 0xC133B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKJCPLIBJJN"; using Fn = Fn_FKJCPLIBJJN; };
    ::System::Boolean FKJCPLIBJJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJAAHPMPIN_FKJCPLIBJJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJAAHPMPIN_FKJCPLIBJJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JIADLIAHFNI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JIADLIAHFNI { static constexpr ::std::uintptr_t rva = 0xC133B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIADLIAHFNI"; using Fn = Fn_JIADLIAHFNI; };
    ::System::Single JIADLIAHFNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJAAHPMPIN_JIADLIAHFNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJAAHPMPIN_JIADLIAHFNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IOBJFEJFLJP = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IOBJFEJFLJP { static constexpr ::std::uintptr_t rva = 0xC133BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOBJFEJFLJP"; using Fn = Fn_IOBJFEJFLJP; };
    ::System::Void IOBJFEJFLJP(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Boolean a3, ::System::Single a4, ::System::Single a5, ::UnityEngine::AnimationCurve* a6, ::System::Boolean a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJAAHPMPIN_IOBJFEJFLJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJAAHPMPIN_IOBJFEJFLJP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC133E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJAAHPMPIN_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJAAHPMPIN_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMPBDGEBGCH = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_DMPBDGEBGCH { static constexpr ::std::uintptr_t rva = 0xC133F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMPBDGEBGCH"; using Fn = Fn_DMPBDGEBGCH; };
    ::UnityEngine::Quaternion DMPBDGEBGCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKJAAHPMPIN_DMPBDGEBGCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKJAAHPMPIN_DMPBDGEBGCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKJAAHPMPIN) == 0x50, "JKJAAHPMPIN size mismatch");
static_assert(offsetof(JKJAAHPMPIN, HNAFDCODNGN) == 0x10, "JKJAAHPMPIN.HNAFDCODNGN offset mismatch");
static_assert(offsetof(JKJAAHPMPIN, NGEJDEFDOOP) == 0x18, "JKJAAHPMPIN.NGEJDEFDOOP offset mismatch");
static_assert(offsetof(JKJAAHPMPIN, DMIBLDMPCMH) == 0x28, "JKJAAHPMPIN.DMIBLDMPCMH offset mismatch");
static_assert(offsetof(JKJAAHPMPIN, HKBAKDEIEHK) == 0x29, "JKJAAHPMPIN.HKBAKDEIEHK offset mismatch");
static_assert(offsetof(JKJAAHPMPIN, JDIALKFNJDP) == 0x2A, "JKJAAHPMPIN.JDIALKFNJDP offset mismatch");
static_assert(offsetof(JKJAAHPMPIN, KNCNBOIDKLD) == 0x2C, "JKJAAHPMPIN.KNCNBOIDKLD offset mismatch");
static_assert(offsetof(JKJAAHPMPIN, AKEGBNBJKKM) == 0x30, "JKJAAHPMPIN.AKEGBNBJKKM offset mismatch");
static_assert(offsetof(JKJAAHPMPIN, CDKHGBOPKDM) == 0x3C, "JKJAAHPMPIN.CDKHGBOPKDM offset mismatch");
static_assert(offsetof(JKJAAHPMPIN, GEJKDKGKFPK) == 0x40, "JKJAAHPMPIN.GEJKDKGKFPK offset mismatch");
static_assert(offsetof(JKJAAHPMPIN, MGIAJMOKOCC) == 0x44, "JKJAAHPMPIN.MGIAJMOKOCC offset mismatch");
static_assert(offsetof(JKJAAHPMPIN, CJKOLDONNCL) == 0x48, "JKJAAHPMPIN.CJKOLDONNCL offset mismatch");
static_assert(offsetof(JKJAAHPMPIN, BJBBGPNPDNM) == 0x49, "JKJAAHPMPIN.BJBBGPNPDNM offset mismatch");
static_assert(offsetof(JKJAAHPMPIN, m_ID_k_u_BackingField) == 0x4C, "JKJAAHPMPIN.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
