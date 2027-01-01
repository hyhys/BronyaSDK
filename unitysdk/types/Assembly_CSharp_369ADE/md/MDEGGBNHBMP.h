#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nh/NHKHPNIILCE.h"

#define MDEGGBNHBMP_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0xC8D0620)

namespace offsets {
struct MDEGGBNHBMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86383u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP = 0xC8D0620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDEGGBNHBMP_TypeDefinitionIndex = 86383u;
#pragma pack(push, 1)
class MDEGGBNHBMP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KHJNHDOJDDP = ::NHKHPNIILCE (*)(::KLLJMEIOCEA, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP { static constexpr ::std::uintptr_t rva = 0xC8D0620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP; };
    static ::NHKHPNIILCE KHJNHDOJDDP(::KLLJMEIOCEA a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEGGBNHBMP_KHJNHDOJDDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NHKHPNIILCE (*)(::KLLJMEIOCEA, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEGGBNHBMP_KHJNHDOJDDP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDEGGBNHBMP) == 0x10, "MDEGGBNHBMP size mismatch");
UNITYSDK_DIAG_POP
