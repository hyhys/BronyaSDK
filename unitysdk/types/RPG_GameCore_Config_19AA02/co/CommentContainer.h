#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_COMMENTCONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F69CFF0)
#define RPG_GAMECORE_COMMENTCONTAINER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F69CF90)
#define RPG_GAMECORE_COMMENTCONTAINER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F69D010)

namespace RPG::GameCore {
namespace offsets {
struct CommentContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23311u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Width = 0x18u;
    static constexpr ::std::size_t kField_Height = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F69CFF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F69CF90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F69D010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommentContainer_TypeDefinitionIndex = 23311u;
#pragma pack(push, 1)
class CommentContainer : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Int32 Width; // 0x18
    ::System::Int32 Height; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F69CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMMENTCONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMMENTCONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CommentContainer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F69CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CommentContainer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMMENTCONTAINER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CommentContainer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMMENTCONTAINER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CommentContainer*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F69D010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CommentContainer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMMENTCONTAINER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CommentContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMMENTCONTAINER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommentContainer) == 0x20, "CommentContainer size mismatch");
static_assert(offsetof(CommentContainer, Width) == 0x18, "CommentContainer.Width offset mismatch");
static_assert(offsetof(CommentContainer, Height) == 0x1C, "CommentContainer.Height offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
