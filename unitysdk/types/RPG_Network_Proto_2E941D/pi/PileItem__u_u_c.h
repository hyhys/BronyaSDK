#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PROTO_PILEITEM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x201A5490)
#define PROTO_PILEITEM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x201A54C0)
#define PROTO_PILEITEM_U_U_C_CCTOR_B_28_0_OFFSET UNITYSDK_OFFSET(0x201A54D0)

namespace Proto {
namespace offsets {
struct PileItem__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29082u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2F2B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x201A5490u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x201A54C0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_28_0 = 0x201A54D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PileItem__u_u_c_TypeDefinitionIndex = 29082u;
#pragma pack(push, 1)
class PileItem__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Proto::PileItem__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::Proto::PileItem__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PileItem__u_u_c_TypeDefinitionIndex, 0x2F2B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x201A5490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_PILEITEM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_PILEITEM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x201A54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_PILEITEM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_PILEITEM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_28_0 = ::Proto::PileItem* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0x201A54D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__28_0"; using Fn = Fn_u_u_cctor_b_u_28_0; };
    ::Proto::PileItem* u_u_cctor_b_u_28_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTO_PILEITEM_U_U_C_CCTOR_B_28_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::PileItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTO_PILEITEM_U_U_C_CCTOR_B_28_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PileItem__u_u_c) == 0x10, "PileItem__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace Proto
