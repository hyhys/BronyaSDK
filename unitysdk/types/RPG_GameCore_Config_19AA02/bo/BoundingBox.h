#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_BOUNDINGBOX_CTOR_OFFSET UNITYSDK_OFFSET(0x1F537220)
#define RPG_GAMECORE_BOUNDINGBOX_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F537110)

namespace RPG::GameCore {
namespace offsets {
struct BoundingBox_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19060u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Center = 0x10u;
    static constexpr ::std::size_t kField_Extents = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F537220u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F537110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoundingBox_TypeDefinitionIndex = 19060u;
#pragma pack(push, 1)
class BoundingBox : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 Center; // 0x10
    ::RPG::MVector3 Extents; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F537220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOUNDINGBOX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOUNDINGBOX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoundingBox**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F537110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BoundingBox** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOUNDINGBOX_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoundingBox**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOUNDINGBOX_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoundingBox) == 0x28, "BoundingBox size mismatch");
static_assert(offsetof(BoundingBox, Center) == 0x10, "BoundingBox.Center offset mismatch");
static_assert(offsetof(BoundingBox, Extents) == 0x1C, "BoundingBox.Extents offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
