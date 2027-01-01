#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNMILDINIEO_KDOELPOACHB_OFFSET UNITYSDK_OFFSET(0xEFFCA60)
#define CNMILDINIEO_IOPDMCJLJFL_OFFSET UNITYSDK_OFFSET(0xEFFCBE0)
#define CNMILDINIEO_MPIBNJBBOKM_OFFSET UNITYSDK_OFFSET(0xEFFCD70)
#define CNMILDINIEO_DLCCBMPEKFA_OFFSET UNITYSDK_OFFSET(0xEFFCEF0)

namespace offsets {
struct CNMILDINIEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70318u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KDOELPOACHB = 0xEFFCA60u;
    static constexpr ::std::uintptr_t kRva_IOPDMCJLJFL = 0xEFFCBE0u;
    static constexpr ::std::uintptr_t kRva_MPIBNJBBOKM = 0xEFFCD70u;
    static constexpr ::std::uintptr_t kRva_DLCCBMPEKFA = 0xEFFCEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNMILDINIEO_TypeDefinitionIndex = 70318u;
#pragma pack(push, 1)
class CNMILDINIEO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KDOELPOACHB = ::System::Int32 (*)(::DCJHBKDIANM*, ::System::String*, const ::MethodInfo*);
    struct Hook_KDOELPOACHB { static constexpr ::std::uintptr_t rva = 0xEFFCA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDOELPOACHB"; using Fn = Fn_KDOELPOACHB; };
    static ::System::Int32 KDOELPOACHB(::DCJHBKDIANM* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNMILDINIEO_KDOELPOACHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::DCJHBKDIANM*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNMILDINIEO_KDOELPOACHB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IOPDMCJLJFL = ::System::UInt32 (*)(::DCJHBKDIANM*, ::System::String*, const ::MethodInfo*);
    struct Hook_IOPDMCJLJFL { static constexpr ::std::uintptr_t rva = 0xEFFCBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOPDMCJLJFL"; using Fn = Fn_IOPDMCJLJFL; };
    static ::System::UInt32 IOPDMCJLJFL(::DCJHBKDIANM* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNMILDINIEO_IOPDMCJLJFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::DCJHBKDIANM*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNMILDINIEO_IOPDMCJLJFL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MPIBNJBBOKM = ::System::Single (*)(::DCJHBKDIANM*, ::System::String*, const ::MethodInfo*);
    struct Hook_MPIBNJBBOKM { static constexpr ::std::uintptr_t rva = 0xEFFCD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPIBNJBBOKM"; using Fn = Fn_MPIBNJBBOKM; };
    static ::System::Single MPIBNJBBOKM(::DCJHBKDIANM* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNMILDINIEO_MPIBNJBBOKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::DCJHBKDIANM*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNMILDINIEO_MPIBNJBBOKM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLCCBMPEKFA = ::System::Boolean (*)(::DCJHBKDIANM*, ::System::String*, const ::MethodInfo*);
    struct Hook_DLCCBMPEKFA { static constexpr ::std::uintptr_t rva = 0xEFFCEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLCCBMPEKFA"; using Fn = Fn_DLCCBMPEKFA; };
    static ::System::Boolean DLCCBMPEKFA(::DCJHBKDIANM* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNMILDINIEO_DLCCBMPEKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DCJHBKDIANM*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNMILDINIEO_DLCCBMPEKFA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNMILDINIEO) == 0x10, "CNMILDINIEO size mismatch");
UNITYSDK_DIAG_POP
