#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MULTIPLEDROPTIMESDATA_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0xECF4A40)

namespace RPG::Client {
namespace offsets {
struct MultipleDropTimesData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69446u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TotalTimes = 0x0u;
    static constexpr ::std::size_t kField_RemainTimes = 0x4u;
    static constexpr ::std::uintptr_t kRva_op_Addition = 0xECF4A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultipleDropTimesData_TypeDefinitionIndex = 69446u;
#pragma pack(push, 1)
struct MultipleDropTimesData {
    ::System::UInt32 TotalTimes; // 0x0
    ::System::UInt32 RemainTimes; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_op_Addition = ::RPG::Client::MultipleDropTimesData (*)(::RPG::Client::MultipleDropTimesData, ::RPG::Client::MultipleDropTimesData, const ::MethodInfo*);
    struct Hook_op_Addition { static constexpr ::std::uintptr_t rva = 0xECF4A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Addition"; using Fn = Fn_op_Addition; };
    static ::RPG::Client::MultipleDropTimesData op_Addition(::RPG::Client::MultipleDropTimesData a1, ::RPG::Client::MultipleDropTimesData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPTIMESDATA_OP_ADDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MultipleDropTimesData (*)(::RPG::Client::MultipleDropTimesData, ::RPG::Client::MultipleDropTimesData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPTIMESDATA_OP_ADDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultipleDropTimesData) == 0x8, "MultipleDropTimesData size mismatch");
static_assert(offsetof(MultipleDropTimesData, TotalTimes) == 0x0, "MultipleDropTimesData.TotalTimes offset mismatch");
static_assert(offsetof(MultipleDropTimesData, RemainTimes) == 0x4, "MultipleDropTimesData.RemainTimes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
