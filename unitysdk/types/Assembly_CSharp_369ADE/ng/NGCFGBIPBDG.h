#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXTag128.h"

#define NGCFGBIPBDG_CTOR_OFFSET UNITYSDK_OFFSET(0xCC24E90)
#define NGCFGBIPBDG_GEMKFCFDNDO_OFFSET UNITYSDK_OFFSET(0xCC24700)
#define NGCFGBIPBDG_EEDFPNCIOAC_OFFSET UNITYSDK_OFFSET(0xCC24740)
#define NGCFGBIPBDG_NNDKKKMMBHJ_OFFSET UNITYSDK_OFFSET(0xCC24D20)

namespace offsets {
struct NGCFGBIPBDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53971u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHNBPPOBCPD = 0x10u;
    static constexpr ::std::size_t kField_EDFEHDEPMHB = 0x18u;
    static constexpr ::std::size_t kField_OOPMIKLDAMO = 0x20u;
    static constexpr ::std::size_t kField_NNDOBIMOFEO = 0x28u;
    static constexpr ::std::size_t kField_BEHHICMOFIE = 0x30u;
    static constexpr ::std::size_t kField_DALKJPIGDNO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC24E90u;
    static constexpr ::std::uintptr_t kRva_GEMKFCFDNDO = 0xCC24700u;
    static constexpr ::std::uintptr_t kRva_EEDFPNCIOAC = 0xCC24740u;
    static constexpr ::std::uintptr_t kRva_NNDKKKMMBHJ = 0xCC24D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGCFGBIPBDG_TypeDefinitionIndex = 53971u;
#pragma pack(push, 1)
class NGCFGBIPBDG : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* DHNBPPOBCPD; // 0x10
    ::Il2CppArray<::System::Int32>* EDFEHDEPMHB; // 0x18
    ::Il2CppDictionary<::UnityEngine::Rendering::SimpRTXTag128, ::System::String*>* OOPMIKLDAMO; // 0x20
    ::Il2CppArray<::UnityEngine::Rendering::SimpRTXTag128>* NNDOBIMOFEO; // 0x28
    ::Il2CppList<::RPG::SimpRTX::SimpRTXSceneInfo*>* BEHHICMOFIE; // 0x30
    ::System::Boolean DALKJPIGDNO; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC24E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGCFGBIPBDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGCFGBIPBDG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GEMKFCFDNDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEMKFCFDNDO { static constexpr ::std::uintptr_t rva = 0xCC24700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEMKFCFDNDO"; using Fn = Fn_GEMKFCFDNDO; };
    ::System::Void GEMKFCFDNDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGCFGBIPBDG_GEMKFCFDNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGCFGBIPBDG_GEMKFCFDNDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEDFPNCIOAC = ::System::Void (*)(void*, ::Il2CppList<::RPG::SimpRTX::SimpRTXSceneInfo*>*, ::HECBMAENKLC*, const ::MethodInfo*);
    struct Hook_EEDFPNCIOAC { static constexpr ::std::uintptr_t rva = 0xCC24740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEDFPNCIOAC"; using Fn = Fn_EEDFPNCIOAC; };
    ::System::Void EEDFPNCIOAC(::Il2CppList<::RPG::SimpRTX::SimpRTXSceneInfo*>* a1, ::HECBMAENKLC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGCFGBIPBDG_EEDFPNCIOAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::SimpRTX::SimpRTXSceneInfo*>*, ::HECBMAENKLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGCFGBIPBDG_EEDFPNCIOAC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NNDKKKMMBHJ = ::System::String* (*)(void*, ::UnityEngine::Rendering::SimpRTXTag128, const ::MethodInfo*);
    struct Hook_NNDKKKMMBHJ { static constexpr ::std::uintptr_t rva = 0xCC24D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNDKKKMMBHJ"; using Fn = Fn_NNDKKKMMBHJ; };
    ::System::String* NNDKKKMMBHJ(::UnityEngine::Rendering::SimpRTXTag128 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGCFGBIPBDG_NNDKKKMMBHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::UnityEngine::Rendering::SimpRTXTag128, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGCFGBIPBDG_NNDKKKMMBHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGCFGBIPBDG) == 0x40, "NGCFGBIPBDG size mismatch");
static_assert(offsetof(NGCFGBIPBDG, DHNBPPOBCPD) == 0x10, "NGCFGBIPBDG.DHNBPPOBCPD offset mismatch");
static_assert(offsetof(NGCFGBIPBDG, EDFEHDEPMHB) == 0x18, "NGCFGBIPBDG.EDFEHDEPMHB offset mismatch");
static_assert(offsetof(NGCFGBIPBDG, OOPMIKLDAMO) == 0x20, "NGCFGBIPBDG.OOPMIKLDAMO offset mismatch");
static_assert(offsetof(NGCFGBIPBDG, NNDOBIMOFEO) == 0x28, "NGCFGBIPBDG.NNDOBIMOFEO offset mismatch");
static_assert(offsetof(NGCFGBIPBDG, BEHHICMOFIE) == 0x30, "NGCFGBIPBDG.BEHHICMOFIE offset mismatch");
static_assert(offsetof(NGCFGBIPBDG, DALKJPIGDNO) == 0x38, "NGCFGBIPBDG.DALKJPIGDNO offset mismatch");
UNITYSDK_DIAG_POP
