#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FJADHEOOMFH_CTOR_OFFSET UNITYSDK_OFFSET(0x17207730)
#define FJADHEOOMFH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17207850)
#define FJADHEOOMFH_MGNMILDDCHB_OFFSET UNITYSDK_OFFSET(0x172078E0)
#define FJADHEOOMFH_GPGKDIPNIFL_OFFSET UNITYSDK_OFFSET(0x17207C50)
#define FJADHEOOMFH_EFBNOLEECCA_OFFSET UNITYSDK_OFFSET(0x17207F20)
#define FJADHEOOMFH_EBMCFBKFLHB_OFFSET UNITYSDK_OFFSET(0x17207B00)
#define FJADHEOOMFH_EBMCFBKFLHB_OFFSET_2 UNITYSDK_OFFSET(0x17207FB0)
#define FJADHEOOMFH_HPDOOFODBHK_OFFSET UNITYSDK_OFFSET(0x17208000)
#define FJADHEOOMFH_KAHKIAALIJK_OFFSET UNITYSDK_OFFSET(0x17208BC0)
#define FJADHEOOMFH_PCONDAPOAFH_OFFSET UNITYSDK_OFFSET(0x17208EC0)

namespace offsets {
struct FJADHEOOMFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54325u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJKFOIHIPPF = 0x10u;
    static constexpr ::std::size_t kField_HAHJCBCGBDL = 0x18u;
    static constexpr ::std::size_t kField_JDHLINNDIJD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17207730u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17207850u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MGNMILDDCHB = 0x172078E0u;
    static constexpr ::std::uintptr_t kRva_GPGKDIPNIFL = 0x17207C50u;
    static constexpr ::std::uintptr_t kRva_EFBNOLEECCA = 0x17207F20u;
    static constexpr ::std::uintptr_t kRva_EBMCFBKFLHB = 0x17207B00u;
    static constexpr ::std::uintptr_t kRva_EBMCFBKFLHB_2 = 0x17207FB0u;
    static constexpr ::std::uintptr_t kRva_HPDOOFODBHK = 0x17208000u;
    static constexpr ::std::uintptr_t kRva_KAHKIAALIJK = 0x17208BC0u;
    static constexpr ::std::uintptr_t kRva_PCONDAPOAFH = 0x17208EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJADHEOOMFH_TypeDefinitionIndex = 54325u;
#pragma pack(push, 1)
class FJADHEOOMFH : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass7_0 = ::FJADHEOOMFH__u_u_c_u_DisplayClass7_0;
    ::Il2CppDictionary<::System::UInt64, ::System::UInt64>* BJKFOIHIPPF; // 0x10
    ::Il2CppDictionary<::System::UInt64, ::KLBOFKGJABG*>* HAHJCBCGBDL; // 0x18
    ::System::Single JDHLINNDIJD; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17207730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJADHEOOMFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJADHEOOMFH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17207850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJADHEOOMFH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJADHEOOMFH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MGNMILDDCHB = ::System::Void (*)(void*, ::System::UInt64, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MGNMILDDCHB { static constexpr ::std::uintptr_t rva = 0x172078E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGNMILDDCHB"; using Fn = Fn_MGNMILDDCHB; };
    ::System::Void MGNMILDDCHB(::System::UInt64 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJADHEOOMFH_MGNMILDDCHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJADHEOOMFH_MGNMILDDCHB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GPGKDIPNIFL = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_GPGKDIPNIFL { static constexpr ::std::uintptr_t rva = 0x17207C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPGKDIPNIFL"; using Fn = Fn_GPGKDIPNIFL; };
    ::System::Void GPGKDIPNIFL(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJADHEOOMFH_GPGKDIPNIFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJADHEOOMFH_GPGKDIPNIFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFBNOLEECCA = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_EFBNOLEECCA { static constexpr ::std::uintptr_t rva = 0x17207F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFBNOLEECCA"; using Fn = Fn_EFBNOLEECCA; };
    ::System::Void EFBNOLEECCA(::UnityEngine::Vector3 a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJADHEOOMFH_EFBNOLEECCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJADHEOOMFH_EFBNOLEECCA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EBMCFBKFLHB = ::System::UInt64 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EBMCFBKFLHB { static constexpr ::std::uintptr_t rva = 0x17207B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBMCFBKFLHB"; using Fn = Fn_EBMCFBKFLHB; };
    ::System::UInt64 EBMCFBKFLHB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJADHEOOMFH_EBMCFBKFLHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJADHEOOMFH_EBMCFBKFLHB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBMCFBKFLHB_2 = ::System::UInt64 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EBMCFBKFLHB_2 { static constexpr ::std::uintptr_t rva = 0x17207FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBMCFBKFLHB"; using Fn = Fn_EBMCFBKFLHB_2; };
    static ::System::UInt64 EBMCFBKFLHB_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJADHEOOMFH_EBMCFBKFLHB_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJADHEOOMFH_EBMCFBKFLHB_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HPDOOFODBHK = ::Il2CppList<::IKCABGHHMOB*>* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HPDOOFODBHK { static constexpr ::std::uintptr_t rva = 0x17208000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPDOOFODBHK"; using Fn = Fn_HPDOOFODBHK; };
    ::Il2CppList<::IKCABGHHMOB*>* HPDOOFODBHK(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJADHEOOMFH_HPDOOFODBHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IKCABGHHMOB*>* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJADHEOOMFH_HPDOOFODBHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAHKIAALIJK = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KAHKIAALIJK { static constexpr ::std::uintptr_t rva = 0x17208BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAHKIAALIJK"; using Fn = Fn_KAHKIAALIJK; };
    ::System::Void KAHKIAALIJK(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJADHEOOMFH_KAHKIAALIJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJADHEOOMFH_KAHKIAALIJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCONDAPOAFH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PCONDAPOAFH { static constexpr ::std::uintptr_t rva = 0x17208EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCONDAPOAFH"; using Fn = Fn_PCONDAPOAFH; };
    ::System::Single PCONDAPOAFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJADHEOOMFH_PCONDAPOAFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJADHEOOMFH_PCONDAPOAFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJADHEOOMFH) == 0x28, "FJADHEOOMFH size mismatch");
static_assert(offsetof(FJADHEOOMFH, BJKFOIHIPPF) == 0x10, "FJADHEOOMFH.BJKFOIHIPPF offset mismatch");
static_assert(offsetof(FJADHEOOMFH, HAHJCBCGBDL) == 0x18, "FJADHEOOMFH.HAHJCBCGBDL offset mismatch");
static_assert(offsetof(FJADHEOOMFH, JDHLINNDIJD) == 0x20, "FJADHEOOMFH.JDHLINNDIJD offset mismatch");
UNITYSDK_DIAG_POP
