#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJOCLPBDDPK_LBNIJFADHPC_OFFSET UNITYSDK_OFFSET(0xC80B860)
#define BJOCLPBDDPK_DPKEINFJILA_OFFSET UNITYSDK_OFFSET(0xC80B8A0)

namespace offsets {
struct BJOCLPBDDPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82537u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LBNIJFADHPC = 0xC80B860u;
    static constexpr ::std::uintptr_t kRva_DPKEINFJILA = 0xC80B8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJOCLPBDDPK_TypeDefinitionIndex = 82537u;
#pragma pack(push, 1)
class BJOCLPBDDPK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LBNIJFADHPC = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LBNIJFADHPC { static constexpr ::std::uintptr_t rva = 0xC80B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBNIJFADHPC"; using Fn = Fn_LBNIJFADHPC; };
    static ::System::Boolean LBNIJFADHPC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJOCLPBDDPK_LBNIJFADHPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJOCLPBDDPK_LBNIJFADHPC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DPKEINFJILA = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_DPKEINFJILA { static constexpr ::std::uintptr_t rva = 0xC80B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPKEINFJILA"; using Fn = Fn_DPKEINFJILA; };
    static ::System::Boolean DPKEINFJILA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJOCLPBDDPK_DPKEINFJILA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJOCLPBDDPK_DPKEINFJILA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJOCLPBDDPK) == 0x10, "BJOCLPBDDPK size mismatch");
UNITYSDK_DIAG_POP
