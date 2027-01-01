#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEIKPDGEEMG_FAFELDDCOFM_OFFSET UNITYSDK_OFFSET(0x1FDBEC40)
#define CEIKPDGEEMG_LOGDBNMPOPC_OFFSET UNITYSDK_OFFSET(0x1FDBEDB0)

namespace offsets {
struct CEIKPDGEEMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6215u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FAFELDDCOFM = 0x1FDBEC40u;
    static constexpr ::std::uintptr_t kRva_LOGDBNMPOPC = 0x1FDBEDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEIKPDGEEMG_TypeDefinitionIndex = 6215u;
#pragma pack(push, 1)
class CEIKPDGEEMG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FAFELDDCOFM = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppArray<::System::Int32>**, ::System::Int32*, ::System::Single, const ::MethodInfo*);
    struct Hook_FAFELDDCOFM { static constexpr ::std::uintptr_t rva = 0x1FDBEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAFELDDCOFM"; using Fn = Fn_FAFELDDCOFM; };
    static ::System::Boolean FAFELDDCOFM(::Il2CppObject* a1, ::Il2CppArray<::System::Int32>** a2, ::System::Int32* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEIKPDGEEMG_FAFELDDCOFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppArray<::System::Int32>**, ::System::Int32*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEIKPDGEEMG_FAFELDDCOFM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LOGDBNMPOPC = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppArray<::System::Int32>**, ::System::Int32*, ::System::Single, const ::MethodInfo*);
    struct Hook_LOGDBNMPOPC { static constexpr ::std::uintptr_t rva = 0x1FDBEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOGDBNMPOPC"; using Fn = Fn_LOGDBNMPOPC; };
    static ::System::Boolean LOGDBNMPOPC(::Il2CppObject* a1, ::Il2CppArray<::System::Int32>** a2, ::System::Int32* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEIKPDGEEMG_LOGDBNMPOPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppArray<::System::Int32>**, ::System::Int32*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEIKPDGEEMG_LOGDBNMPOPC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEIKPDGEEMG) == 0x10, "CEIKPDGEEMG size mismatch");
UNITYSDK_DIAG_POP
