#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCJHPDKDIMN_CTOR_OFFSET UNITYSDK_OFFSET(0x173FC990)
#define GCJHPDKDIMN_ONSTARTLOADING_OFFSET UNITYSDK_OFFSET(0x173FC930)

namespace offsets {
struct GCJHPDKDIMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63609u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173FC990u;
    static constexpr ::std::uintptr_t kRva_OnStartLoading = 0x173FC930u;
    static constexpr int kSlot_OnStartLoading = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCJHPDKDIMN_TypeDefinitionIndex = 63609u;
#pragma pack(push, 1)
class GCJHPDKDIMN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173FC990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCJHPDKDIMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCJHPDKDIMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStartLoading = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStartLoading { static constexpr ::std::uintptr_t rva = 0x173FC930u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnStartLoading"; using Fn = Fn_OnStartLoading; };
    ::System::Void OnStartLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCJHPDKDIMN_ONSTARTLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCJHPDKDIMN_ONSTARTLOADING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStartLoading() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
