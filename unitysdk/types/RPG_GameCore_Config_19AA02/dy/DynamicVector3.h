#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DYNAMICVECTOR3_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6FFDB0)
#define RPG_GAMECORE_DYNAMICVECTOR3_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6FFBE0)

namespace RPG::GameCore {
namespace offsets {
struct DynamicVector3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24953u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x10u;
    static constexpr ::std::size_t kField_y = 0x18u;
    static constexpr ::std::size_t kField_z = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6FFDB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6FFBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicVector3_TypeDefinitionIndex = 24953u;
#pragma pack(push, 1)
class DynamicVector3 : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DynamicFloat* x; // 0x10
    ::RPG::GameCore::DynamicFloat* y; // 0x18
    ::RPG::GameCore::DynamicFloat* z; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6FFDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVECTOR3_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVECTOR3_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicVector3**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6FFBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DynamicVector3** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICVECTOR3_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicVector3**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICVECTOR3_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicVector3) == 0x28, "DynamicVector3 size mismatch");
static_assert(offsetof(DynamicVector3, x) == 0x10, "DynamicVector3.x offset mismatch");
static_assert(offsetof(DynamicVector3, y) == 0x18, "DynamicVector3.y offset mismatch");
static_assert(offsetof(DynamicVector3, z) == 0x20, "DynamicVector3.z offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
