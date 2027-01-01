#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_TWOINONESUBBLOCKCONSTRAIT_CTOR_OFFSET UNITYSDK_OFFSET(0xE4EB7C0)
#define RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_TWOINONESUBBLOCKCONSTRAIT_VALIDATE_OFFSET UNITYSDK_OFFSET(0xE4ED330)
#define RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_TWOINONESUBBLOCKCONSTRAIT_GETREASON_OFFSET UNITYSDK_OFFSET(0xE4ED5B0)

namespace RPG::Client {
namespace offsets {
struct GridFightGridOperationValidator__TwoInOneSubBlockConstrait_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67590u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4EB7C0u;
    static constexpr ::std::uintptr_t kRva_Validate = 0xE4ED330u;
    static constexpr int kSlot_Validate = 4;
    static constexpr ::std::uintptr_t kRva_m_GetReason = 0xE4ED5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGridOperationValidator__TwoInOneSubBlockConstrait_TypeDefinitionIndex = 67590u;
#pragma pack(push, 1)
class GridFightGridOperationValidator__TwoInOneSubBlockConstrait : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4EB7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_TWOINONESUBBLOCKCONSTRAIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_TWOINONESUBBLOCKCONSTRAIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Validate = ::System::Void (*)(void*, ::RPG::Client::GridFightGridData*, ::RPG::Client::GridFightGridData*, ::RPG::Client::GridFightGridMoveValidateResult*, const ::MethodInfo*);
    struct Hook_Validate { static constexpr ::std::uintptr_t rva = 0xE4ED330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Validate"; using Fn = Fn_Validate; };
    ::System::Void Validate(::RPG::Client::GridFightGridData* a1, ::RPG::Client::GridFightGridData* a2, ::RPG::Client::GridFightGridMoveValidateResult* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_TWOINONESUBBLOCKCONSTRAIT_VALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGridData*, ::RPG::Client::GridFightGridData*, ::RPG::Client::GridFightGridMoveValidateResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_TWOINONESUBBLOCKCONSTRAIT_VALIDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Validate(::RPG::Client::GridFightGridData* a1, ::RPG::Client::GridFightGridData* a2, ::RPG::Client::GridFightGridMoveValidateResult* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_m_GetReason = ::System::String* (*)(::RPG::Client::GridFightGridData*, const ::MethodInfo*);
    struct Hook_m_GetReason { static constexpr ::std::uintptr_t rva = 0xE4ED5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetReason"; using Fn = Fn_m_GetReason; };
    static ::System::String* m_GetReason(::RPG::Client::GridFightGridData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_TWOINONESUBBLOCKCONSTRAIT_GETREASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::GridFightGridData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDOPERATIONVALIDATOR_TWOINONESUBBLOCKCONSTRAIT_GETREASON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGridOperationValidator__TwoInOneSubBlockConstrait) == 0x10, "GridFightGridOperationValidator__TwoInOneSubBlockConstrait size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
