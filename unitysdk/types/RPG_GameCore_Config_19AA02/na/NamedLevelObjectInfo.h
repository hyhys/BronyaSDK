#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelObjectInfo.h"

#define RPG_GAMECORE_NAMEDLEVELOBJECTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F997780)
#define RPG_GAMECORE_NAMEDLEVELOBJECTINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F996E00)
#define RPG_GAMECORE_NAMEDLEVELOBJECTINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F997790)

namespace RPG::GameCore {
namespace offsets {
struct NamedLevelObjectInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18026u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::size_t kField_RotY = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F997780u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F996E00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F997790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NamedLevelObjectInfo_TypeDefinitionIndex = 18026u;
#pragma pack(push, 1)
class NamedLevelObjectInfo : public ::RPG::GameCore::LevelObjectInfo {
public:
    ::System::String* Name; // 0x28
    ::System::Single RotY; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F997780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NAMEDLEVELOBJECTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NAMEDLEVELOBJECTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NamedLevelObjectInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F996E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NamedLevelObjectInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NAMEDLEVELOBJECTINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NamedLevelObjectInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NAMEDLEVELOBJECTINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NamedLevelObjectInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F997790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::NamedLevelObjectInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NAMEDLEVELOBJECTINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NamedLevelObjectInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NAMEDLEVELOBJECTINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NamedLevelObjectInfo) == 0x38, "NamedLevelObjectInfo size mismatch");
static_assert(offsetof(NamedLevelObjectInfo, Name) == 0x28, "NamedLevelObjectInfo.Name offset mismatch");
static_assert(offsetof(NamedLevelObjectInfo, RotY) == 0x30, "NamedLevelObjectInfo.RotY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
