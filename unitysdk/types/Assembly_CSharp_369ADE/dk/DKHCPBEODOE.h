#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKHCPBEODOE_CTOR_OFFSET UNITYSDK_OFFSET(0x110507A0)
#define DKHCPBEODOE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x110505C0)
#define DKHCPBEODOE_JDDOLBNGDAO_OFFSET UNITYSDK_OFFSET(0x110507B0)

namespace offsets {
struct DKHCPBEODOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57845u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKBJDOOFIHB = 0x10u;
    static constexpr ::std::size_t kField_PMIODBOODIG = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x110507A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x110505C0u;
    static constexpr ::std::uintptr_t kRva_JDDOLBNGDAO = 0x110507B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKHCPBEODOE_TypeDefinitionIndex = 57845u;
#pragma pack(push, 1)
class DKHCPBEODOE : public ::Il2CppObject {
public:
    ::System::Int32 IKBJDOOFIHB; // 0x10
    ::System::Int32 PMIODBOODIG; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x110507A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKHCPBEODOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKHCPBEODOE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DKHCPBEODOE* (*)(::RPG::GameCore::IronTombNormalModeThresholdConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x110505C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DKHCPBEODOE* BPLPBPMEODA(::RPG::GameCore::IronTombNormalModeThresholdConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKHCPBEODOE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DKHCPBEODOE* (*)(::RPG::GameCore::IronTombNormalModeThresholdConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKHCPBEODOE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JDDOLBNGDAO = ::DKHCPBEODOE* (*)(const ::MethodInfo*);
    struct Hook_JDDOLBNGDAO { static constexpr ::std::uintptr_t rva = 0x110507B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDDOLBNGDAO"; using Fn = Fn_JDDOLBNGDAO; };
    static ::DKHCPBEODOE* JDDOLBNGDAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKHCPBEODOE_JDDOLBNGDAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DKHCPBEODOE* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKHCPBEODOE_JDDOLBNGDAO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKHCPBEODOE) == 0x18, "DKHCPBEODOE size mismatch");
static_assert(offsetof(DKHCPBEODOE, IKBJDOOFIHB) == 0x10, "DKHCPBEODOE.IKBJDOOFIHB offset mismatch");
static_assert(offsetof(DKHCPBEODOE, PMIODBOODIG) == 0x14, "DKHCPBEODOE.PMIODBOODIG offset mismatch");
UNITYSDK_DIAG_POP
