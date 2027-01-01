#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCCEELDOMFB_HICCDHCFMDG_OFFSET UNITYSDK_OFFSET(0x1FE56280)
#define HCCEELDOMFB_LJEHAMLEKDI_OFFSET UNITYSDK_OFFSET(0x1FE56370)
#define HCCEELDOMFB_NNAHGBKABPO_OFFSET UNITYSDK_OFFSET(0x1FE57310)

namespace offsets {
struct HCCEELDOMFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45760u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HICCDHCFMDG = 0x1FE56280u;
    static constexpr ::std::uintptr_t kRva_LJEHAMLEKDI = 0x1FE56370u;
    static constexpr ::std::uintptr_t kRva_NNAHGBKABPO = 0x1FE57310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCCEELDOMFB_TypeDefinitionIndex = 45760u;
#pragma pack(push, 1)
class HCCEELDOMFB : public ::Il2CppObject {
public:
    using FDICBGMAFJC = ::HCCEELDOMFB__FDICBGMAFJC;
    using u_u_c = ::HCCEELDOMFB__u_u_c;
    using u_u_c_u_DisplayClass1_0 = ::HCCEELDOMFB__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HICCDHCFMDG = ::System::Void (*)(::Il2CppObject*, ::System::UInt64, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HICCDHCFMDG { static constexpr ::std::uintptr_t rva = 0x1FE56280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HICCDHCFMDG"; using Fn = Fn_HICCDHCFMDG; };
    static ::System::Void HICCDHCFMDG(::Il2CppObject* a1, ::System::UInt64 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCCEELDOMFB_HICCDHCFMDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::UInt64, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCCEELDOMFB_HICCDHCFMDG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LJEHAMLEKDI = ::System::Void (*)(::Il2CppObject*, ::System::UInt64, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJEHAMLEKDI { static constexpr ::std::uintptr_t rva = 0x1FE56370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJEHAMLEKDI"; using Fn = Fn_LJEHAMLEKDI; };
    static ::System::Void LJEHAMLEKDI(::Il2CppObject* a1, ::System::UInt64 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCCEELDOMFB_LJEHAMLEKDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::UInt64, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCCEELDOMFB_LJEHAMLEKDI_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NNAHGBKABPO = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_NNAHGBKABPO { static constexpr ::std::uintptr_t rva = 0x1FE57310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNAHGBKABPO"; using Fn = Fn_NNAHGBKABPO; };
    static ::System::UInt64 NNAHGBKABPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCCEELDOMFB_NNAHGBKABPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCCEELDOMFB_NNAHGBKABPO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCCEELDOMFB) == 0x10, "HCCEELDOMFB size mismatch");
UNITYSDK_DIAG_POP
