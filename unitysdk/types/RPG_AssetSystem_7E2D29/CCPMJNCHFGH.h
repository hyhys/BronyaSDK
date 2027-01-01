#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCPMJNCHFGH_NDLHPJGNKDI_OFFSET UNITYSDK_OFFSET(0x1E417980)

namespace offsets {
struct CCPMJNCHFGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43012u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NDLHPJGNKDI = 0x1E417980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCPMJNCHFGH_TypeDefinitionIndex = 43012u;
#pragma pack(push, 1)
class CCPMJNCHFGH : public ::Il2CppObject {
public:
    using u_u_c = ::CCPMJNCHFGH__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NDLHPJGNKDI = ::System::Void (*)(::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NDLHPJGNKDI { static constexpr ::std::uintptr_t rva = 0x1E417980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDLHPJGNKDI"; using Fn = Fn_NDLHPJGNKDI; };
    static ::System::Void NDLHPJGNKDI(::System::String* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMJNCHFGH_NDLHPJGNKDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMJNCHFGH_NDLHPJGNKDI_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCPMJNCHFGH) == 0x10, "CCPMJNCHFGH size mismatch");
UNITYSDK_DIAG_POP
