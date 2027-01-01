#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ai/AISelector.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseTypeKind.h"

#define RPG_GAMECORE_AIAVATARBASETYPESELECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E1760)
#define RPG_GAMECORE_AIAVATARBASETYPESELECTOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3E1720)
#define RPG_GAMECORE_AIAVATARBASETYPESELECTOR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3E1770)

namespace RPG::GameCore {
namespace offsets {
struct AIAvatarBaseTypeSelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16128u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BaseTypeList = 0x10u;
    static constexpr ::std::size_t kField_BaseTypeKind = 0x18u;
    static constexpr ::std::size_t kField_InverseResultFlag = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E1760u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3E1720u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3E1770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIAvatarBaseTypeSelector_TypeDefinitionIndex = 16128u;
#pragma pack(push, 1)
class AIAvatarBaseTypeSelector : public ::RPG::GameCore::AISelector {
public:
    ::Il2CppArray<::RPG::GameCore::AvatarBaseType>* BaseTypeList; // 0x10
    ::RPG::GameCore::AvatarBaseTypeKind BaseTypeKind; // 0x18
    ::System::Boolean InverseResultFlag; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AIAVATARBASETYPESELECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AIAVATARBASETYPESELECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIAvatarBaseTypeSelector**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3E1720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AIAvatarBaseTypeSelector** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AIAVATARBASETYPESELECTOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIAvatarBaseTypeSelector**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AIAVATARBASETYPESELECTOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIAvatarBaseTypeSelector*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3E1770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AIAvatarBaseTypeSelector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AIAVATARBASETYPESELECTOR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIAvatarBaseTypeSelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AIAVATARBASETYPESELECTOR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIAvatarBaseTypeSelector) == 0x20, "AIAvatarBaseTypeSelector size mismatch");
static_assert(offsetof(AIAvatarBaseTypeSelector, BaseTypeList) == 0x10, "AIAvatarBaseTypeSelector.BaseTypeList offset mismatch");
static_assert(offsetof(AIAvatarBaseTypeSelector, BaseTypeKind) == 0x18, "AIAvatarBaseTypeSelector.BaseTypeKind offset mismatch");
static_assert(offsetof(AIAvatarBaseTypeSelector, InverseResultFlag) == 0x1C, "AIAvatarBaseTypeSelector.InverseResultFlag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
