#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMCREATEPHANTOMPLAYERACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F757220)
#define RPG_GAMECORE_FIVEDIMCREATEPHANTOMPLAYERACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7571F0)
#define RPG_GAMECORE_FIVEDIMCREATEPHANTOMPLAYERACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F757230)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimCreatePhantomPlayerAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19447u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Path = 0x10u;
    static constexpr ::std::size_t kField_Loop = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_InterruptSameName = 0x28u;
    static constexpr ::std::size_t kField_Permanent = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F757220u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7571F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F757230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimCreatePhantomPlayerAction_TypeDefinitionIndex = 19447u;
#pragma pack(push, 1)
class FiveDimCreatePhantomPlayerAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::String* Path; // 0x10
    ::System::Boolean Loop; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* Name; // 0x20
    ::System::Boolean InterruptSameName; // 0x28
    ::System::Boolean Permanent; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F757220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCREATEPHANTOMPLAYERACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCREATEPHANTOMPLAYERACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCreatePhantomPlayerAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7571F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimCreatePhantomPlayerAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCREATEPHANTOMPLAYERACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCreatePhantomPlayerAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCREATEPHANTOMPLAYERACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCreatePhantomPlayerAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F757230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimCreatePhantomPlayerAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCREATEPHANTOMPLAYERACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCreatePhantomPlayerAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCREATEPHANTOMPLAYERACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimCreatePhantomPlayerAction) == 0x30, "FiveDimCreatePhantomPlayerAction size mismatch");
static_assert(offsetof(FiveDimCreatePhantomPlayerAction, Path) == 0x10, "FiveDimCreatePhantomPlayerAction.Path offset mismatch");
static_assert(offsetof(FiveDimCreatePhantomPlayerAction, Loop) == 0x18, "FiveDimCreatePhantomPlayerAction.Loop offset mismatch");
static_assert(offsetof(FiveDimCreatePhantomPlayerAction, Name) == 0x20, "FiveDimCreatePhantomPlayerAction.Name offset mismatch");
static_assert(offsetof(FiveDimCreatePhantomPlayerAction, InterruptSameName) == 0x28, "FiveDimCreatePhantomPlayerAction.InterruptSameName offset mismatch");
static_assert(offsetof(FiveDimCreatePhantomPlayerAction, Permanent) == 0x29, "FiveDimCreatePhantomPlayerAction.Permanent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
