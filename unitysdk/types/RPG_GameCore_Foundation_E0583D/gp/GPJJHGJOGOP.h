#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPJJHGJOGOP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE0AF30)
#define GPJJHGJOGOP_PPDAGPPKEJD_OFFSET UNITYSDK_OFFSET(0x1FE0AF40)
#define GPJJHGJOGOP_PPDAGPPKEJD_OFFSET_2 UNITYSDK_OFFSET(0x1FE0AF60)
#define GPJJHGJOGOP_PPDAGPPKEJD_OFFSET_3 UNITYSDK_OFFSET(0x1FE0AFD0)

namespace offsets {
struct GPJJHGJOGOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6326u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE0AF30u;
    static constexpr ::std::uintptr_t kRva_PPDAGPPKEJD = 0x1FE0AF40u;
    static constexpr ::std::uintptr_t kRva_PPDAGPPKEJD_2 = 0x1FE0AF60u;
    static constexpr ::std::uintptr_t kRva_PPDAGPPKEJD_3 = 0x1FE0AFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPJJHGJOGOP_TypeDefinitionIndex = 6326u;
#pragma pack(push, 1)
class GPJJHGJOGOP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE0AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPJJHGJOGOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPJJHGJOGOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPDAGPPKEJD = ::System::Boolean (*)(::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_PPDAGPPKEJD { static constexpr ::std::uintptr_t rva = 0x1FE0AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPDAGPPKEJD"; using Fn = Fn_PPDAGPPKEJD; };
    static ::System::Boolean PPDAGPPKEJD(::System::Int32* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPJJHGJOGOP_PPDAGPPKEJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPJJHGJOGOP_PPDAGPPKEJD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PPDAGPPKEJD_2 = ::System::Boolean (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_PPDAGPPKEJD_2 { static constexpr ::std::uintptr_t rva = 0x1FE0AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPDAGPPKEJD"; using Fn = Fn_PPDAGPPKEJD_2; };
    static ::System::Boolean PPDAGPPKEJD_2(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPJJHGJOGOP_PPDAGPPKEJD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPJJHGJOGOP_PPDAGPPKEJD_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PPDAGPPKEJD_3 = ::System::Boolean (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_PPDAGPPKEJD_3 { static constexpr ::std::uintptr_t rva = 0x1FE0AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPDAGPPKEJD"; using Fn = Fn_PPDAGPPKEJD_3; };
    static ::System::Boolean PPDAGPPKEJD_3(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPJJHGJOGOP_PPDAGPPKEJD_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPJJHGJOGOP_PPDAGPPKEJD_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPJJHGJOGOP) == 0x10, "GPJJHGJOGOP size mismatch");
UNITYSDK_DIAG_POP
