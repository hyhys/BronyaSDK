#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CURVEOBJECTLOADTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xDE92170)
#define RPG_CLIENT_CURVEOBJECTLOADTRIGGER_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xDE91F80)
#define RPG_CLIENT_CURVEOBJECTLOADTRIGGER_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xDE920A0)

namespace RPG::Client {
namespace offsets {
struct CurveObjectLoadTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71712u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_loadTriggerInfo = 0x10u;
    static constexpr ::std::size_t kField_unloadTriggerInfo = 0x18u;
    static constexpr ::std::size_t kField_initOrnamentIndex = 0x20u;
    static constexpr ::std::size_t kField_ornaments = 0x28u;
    static constexpr ::std::size_t kField__index = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE92170u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xDE91F80u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xDE920A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurveObjectLoadTrigger_TypeDefinitionIndex = 71712u;
#pragma pack(push, 1)
class CurveObjectLoadTrigger : public ::Il2CppObject {
public:
    ::RPG::GameCore::OptionTriggerInfo* loadTriggerInfo; // 0x10
    ::RPG::GameCore::OptionTriggerInfo* unloadTriggerInfo; // 0x18
    ::System::Int32 initOrnamentIndex; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::UnityEngine::GameObject*>* ornaments; // 0x28
    ::System::Int32 _index; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE92170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEOBJECTLOADTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEOBJECTLOADTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xDE91F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEOBJECTLOADTRIGGER_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEOBJECTLOADTRIGGER_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xDE920A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEOBJECTLOADTRIGGER_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEOBJECTLOADTRIGGER_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurveObjectLoadTrigger) == 0x38, "CurveObjectLoadTrigger size mismatch");
static_assert(offsetof(CurveObjectLoadTrigger, loadTriggerInfo) == 0x10, "CurveObjectLoadTrigger.loadTriggerInfo offset mismatch");
static_assert(offsetof(CurveObjectLoadTrigger, unloadTriggerInfo) == 0x18, "CurveObjectLoadTrigger.unloadTriggerInfo offset mismatch");
static_assert(offsetof(CurveObjectLoadTrigger, initOrnamentIndex) == 0x20, "CurveObjectLoadTrigger.initOrnamentIndex offset mismatch");
static_assert(offsetof(CurveObjectLoadTrigger, ornaments) == 0x28, "CurveObjectLoadTrigger.ornaments offset mismatch");
static_assert(offsetof(CurveObjectLoadTrigger, _index) == 0x30, "CurveObjectLoadTrigger._index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
