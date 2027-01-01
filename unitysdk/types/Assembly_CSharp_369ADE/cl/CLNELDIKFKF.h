#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLNELDIKFKF_OGNPCDBAEJP_OFFSET UNITYSDK_OFFSET(0xED62D10)
#define CLNELDIKFKF_MCEBLOPBMON_OFFSET UNITYSDK_OFFSET(0xED62DF0)
#define CLNELDIKFKF_PFGBMCPMDCP_OFFSET UNITYSDK_OFFSET(0xED62F00)

namespace offsets {
struct CLNELDIKFKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64979u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OGNPCDBAEJP = 0xED62D10u;
    static constexpr ::std::uintptr_t kRva_MCEBLOPBMON = 0xED62DF0u;
    static constexpr ::std::uintptr_t kRva_PFGBMCPMDCP = 0xED62F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLNELDIKFKF_TypeDefinitionIndex = 64979u;
#pragma pack(push, 1)
class CLNELDIKFKF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OGNPCDBAEJP = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_OGNPCDBAEJP { static constexpr ::std::uintptr_t rva = 0xED62D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGNPCDBAEJP"; using Fn = Fn_OGNPCDBAEJP; };
    static ::System::UInt32 OGNPCDBAEJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNELDIKFKF_OGNPCDBAEJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNELDIKFKF_OGNPCDBAEJP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MCEBLOPBMON = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_MCEBLOPBMON { static constexpr ::std::uintptr_t rva = 0xED62DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCEBLOPBMON"; using Fn = Fn_MCEBLOPBMON; };
    static ::System::UInt32 MCEBLOPBMON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNELDIKFKF_MCEBLOPBMON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNELDIKFKF_MCEBLOPBMON_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PFGBMCPMDCP = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_PFGBMCPMDCP { static constexpr ::std::uintptr_t rva = 0xED62F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFGBMCPMDCP"; using Fn = Fn_PFGBMCPMDCP; };
    static ::System::Int32 PFGBMCPMDCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNELDIKFKF_PFGBMCPMDCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNELDIKFKF_PFGBMCPMDCP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLNELDIKFKF) == 0x10, "CLNELDIKFKF size mismatch");
UNITYSDK_DIAG_POP
