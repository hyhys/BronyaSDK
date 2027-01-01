#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE4EB3C0)
#define RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xE4EB3D0)
#define RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_VALIDATE_OFFSET UNITYSDK_OFFSET(0xE4EADB0)
#define RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_DEFAULTREASON_OFFSET UNITYSDK_OFFSET(0xE4EB2F0)

namespace RPG::Client {
namespace offsets {
struct GridFightGridOperationValidator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67582u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_Constraits = 0xD3A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4EB3C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE4EB3D0u;
    static constexpr ::std::uintptr_t kRva_Validate = 0xE4EADB0u;
    static constexpr ::std::uintptr_t kRva_m_DefaultReason = 0xE4EB2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGridOperationValidator_TypeDefinitionIndex = 67582u;
#pragma pack(push, 1)
class GridFightGridOperationValidator : public ::Il2CppObject {
public:
    using FullBoardConstrait = ::RPG::Client::GridFightGridOperationValidator__FullBoardConstrait;
    using PlayerBlockConstrait = ::RPG::Client::GridFightGridOperationValidator__PlayerBlockConstrait;
    using NPCBlockConstrait = ::RPG::Client::GridFightGridOperationValidator__NPCBlockConstrait;
    using ForgeConstrait = ::RPG::Client::GridFightGridOperationValidator__ForgeConstrait;
    using LockedConstrait = ::RPG::Client::GridFightGridOperationValidator__LockedConstrait;
    using ProjectionBlockConstrait = ::RPG::Client::GridFightGridOperationValidator__ProjectionBlockConstrait;
    using DelayGrantConstrait = ::RPG::Client::GridFightGridOperationValidator__DelayGrantConstrait;
    using TwoInOneSubBlockConstrait = ::RPG::Client::GridFightGridOperationValidator__TwoInOneSubBlockConstrait;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::FBLGAONBIFI*>** StaticGet_m_Constraits() noexcept {
        return reinterpret_cast<::Il2CppList<::FBLGAONBIFI*>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGridOperationValidator_TypeDefinitionIndex, 0xD3A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4EB3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE4EB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Validate = ::RPG::Client::GridFightGridMoveValidateResult* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Validate { static constexpr ::std::uintptr_t rva = 0xE4EADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Validate"; using Fn = Fn_Validate; };
    ::RPG::Client::GridFightGridMoveValidateResult* Validate(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_VALIDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGridMoveValidateResult* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_VALIDATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DefaultReason = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_DefaultReason { static constexpr ::std::uintptr_t rva = 0xE4EB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DefaultReason"; using Fn = Fn_m_DefaultReason; };
    ::System::String* m_DefaultReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_DEFAULTREASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_DEFAULTREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGridOperationValidator) == 0x10, "GridFightGridOperationValidator size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
