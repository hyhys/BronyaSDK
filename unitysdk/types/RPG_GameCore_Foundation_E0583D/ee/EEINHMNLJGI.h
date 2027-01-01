#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EEINHMNLJGI_PFIMEIAAPEH_OFFSET UNITYSDK_OFFSET(0x1FDE3B70)
#define EEINHMNLJGI_PFIMEIAAPEH_OFFSET_2 UNITYSDK_OFFSET(0x1FDE3B80)

namespace offsets {
struct EEINHMNLJGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6430u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PFIMEIAAPEH = 0x1FDE3B70u;
    static constexpr ::std::uintptr_t kRva_PFIMEIAAPEH_2 = 0x1FDE3B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEINHMNLJGI_TypeDefinitionIndex = 6430u;
#pragma pack(push, 1)
class EEINHMNLJGI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PFIMEIAAPEH = ::System::UInt32 (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PFIMEIAAPEH { static constexpr ::std::uintptr_t rva = 0x1FDE3B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFIMEIAAPEH"; using Fn = Fn_PFIMEIAAPEH; };
    static ::System::UInt32 PFIMEIAAPEH(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEINHMNLJGI_PFIMEIAAPEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEINHMNLJGI_PFIMEIAAPEH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PFIMEIAAPEH_2 = ::System::UInt64 (*)(::System::UInt64, ::System::Int32, const ::MethodInfo*);
    struct Hook_PFIMEIAAPEH_2 { static constexpr ::std::uintptr_t rva = 0x1FDE3B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFIMEIAAPEH"; using Fn = Fn_PFIMEIAAPEH_2; };
    static ::System::UInt64 PFIMEIAAPEH_2(::System::UInt64 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEINHMNLJGI_PFIMEIAAPEH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::UInt64, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEINHMNLJGI_PFIMEIAAPEH_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEINHMNLJGI) == 0x10, "EEINHMNLJGI size mismatch");
UNITYSDK_DIAG_POP
