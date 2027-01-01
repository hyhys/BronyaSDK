#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGridMoveValidateResultType.h"

#define RPG_CLIENT_GRIDFIGHTGRIDMOVEVALIDATERESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xE4EADA0)

namespace RPG::Client {
namespace offsets {
struct GridFightGridMoveValidateResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67592u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Reason = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_IsSuccess = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4EADA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGridMoveValidateResult_TypeDefinitionIndex = 67592u;
#pragma pack(push, 1)
class GridFightGridMoveValidateResult : public ::Il2CppObject {
public:
    ::System::String* Reason; // 0x10
    ::RPG::Client::GridFightGridMoveValidateResultType Type; // 0x18
    ::System::Boolean IsSuccess; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4EADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDMOVEVALIDATERESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDMOVEVALIDATERESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGridMoveValidateResult) == 0x20, "GridFightGridMoveValidateResult size mismatch");
static_assert(offsetof(GridFightGridMoveValidateResult, Reason) == 0x10, "GridFightGridMoveValidateResult.Reason offset mismatch");
static_assert(offsetof(GridFightGridMoveValidateResult, Type) == 0x18, "GridFightGridMoveValidateResult.Type offset mismatch");
static_assert(offsetof(GridFightGridMoveValidateResult, IsSuccess) == 0x1C, "GridFightGridMoveValidateResult.IsSuccess offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
