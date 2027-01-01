#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_LOCKEDCONSTRAIT_CTOR_OFFSET UNITYSDK_OFFSET(0xE4EB7A0)
#define RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_LOCKEDCONSTRAIT_VALIDATE_OFFSET UNITYSDK_OFFSET(0xE4EC230)
#define RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_LOCKEDCONSTRAIT_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xE4EC350)

namespace RPG::Client {
namespace offsets {
struct GridFightGridOperationValidator__LockedConstrait_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67587u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4EB7A0u;
    static constexpr ::std::uintptr_t kRva_Validate = 0xE4EC230u;
    static constexpr int kSlot_Validate = 4;
    static constexpr ::std::uintptr_t kRva_m_IsLocked = 0xE4EC350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGridOperationValidator__LockedConstrait_TypeDefinitionIndex = 67587u;
#pragma pack(push, 1)
class GridFightGridOperationValidator__LockedConstrait : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4EB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_LOCKEDCONSTRAIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_LOCKEDCONSTRAIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Validate = ::System::Void (*)(void*, ::RPG::Client::GridFightGridData*, ::RPG::Client::GridFightGridData*, ::RPG::Client::GridFightGridMoveValidateResult*, const ::MethodInfo*);
    struct Hook_Validate { static constexpr ::std::uintptr_t rva = 0xE4EC230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Validate"; using Fn = Fn_Validate; };
    ::System::Void Validate(::RPG::Client::GridFightGridData* a1, ::RPG::Client::GridFightGridData* a2, ::RPG::Client::GridFightGridMoveValidateResult* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_LOCKEDCONSTRAIT_VALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGridData*, ::RPG::Client::GridFightGridData*, ::RPG::Client::GridFightGridMoveValidateResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_LOCKEDCONSTRAIT_VALIDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Validate(::RPG::Client::GridFightGridData* a1, ::RPG::Client::GridFightGridData* a2, ::RPG::Client::GridFightGridMoveValidateResult* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_m_IsLocked = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGridData*, const ::MethodInfo*);
    struct Hook_m_IsLocked { static constexpr ::std::uintptr_t rva = 0xE4EC350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsLocked"; using Fn = Fn_m_IsLocked; };
    ::System::Boolean m_IsLocked(::RPG::Client::GridFightGridData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_LOCKEDCONSTRAIT_ISLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGridData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_LOCKEDCONSTRAIT_ISLOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGridOperationValidator__LockedConstrait) == 0x10, "GridFightGridOperationValidator__LockedConstrait size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
