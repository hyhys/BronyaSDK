#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DYNAMICVECTOR4_CTOR_OFFSET UNITYSDK_OFFSET(0x1F700020)
#define RPG_GAMECORE_DYNAMICVECTOR4_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6FFDC0)

namespace RPG::GameCore {
namespace offsets {
struct DynamicVector4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24954u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x10u;
    static constexpr ::std::size_t kField_y = 0x18u;
    static constexpr ::std::size_t kField_z = 0x20u;
    static constexpr ::std::size_t kField_w = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F700020u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6FFDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicVector4_TypeDefinitionIndex = 24954u;
#pragma pack(push, 1)
class DynamicVector4 : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DynamicFloat* x; // 0x10
    ::RPG::GameCore::DynamicFloat* y; // 0x18
    ::RPG::GameCore::DynamicFloat* z; // 0x20
    ::RPG::GameCore::DynamicFloat* w; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F700020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVECTOR4_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVECTOR4_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicVector4**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6FFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DynamicVector4** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVECTOR4_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicVector4**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVECTOR4_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicVector4) == 0x30, "DynamicVector4 size mismatch");
static_assert(offsetof(DynamicVector4, x) == 0x10, "DynamicVector4.x offset mismatch");
static_assert(offsetof(DynamicVector4, y) == 0x18, "DynamicVector4.y offset mismatch");
static_assert(offsetof(DynamicVector4, z) == 0x20, "DynamicVector4.z offset mismatch");
static_assert(offsetof(DynamicVector4, w) == 0x28, "DynamicVector4.w offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
