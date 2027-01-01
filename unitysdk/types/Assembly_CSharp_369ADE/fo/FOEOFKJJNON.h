#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOEOFKJJNON_CTOR_OFFSET UNITYSDK_OFFSET(0x17311B00)
#define FOEOFKJJNON_KEOKEELBKHI_OFFSET UNITYSDK_OFFSET(0x17311BF0)
#define FOEOFKJJNON_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0x17311C30)

namespace offsets {
struct FOEOFKJJNON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61686u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INJJGMIGFFD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17311B00u;
    static constexpr ::std::uintptr_t kRva_KEOKEELBKHI = 0x17311BF0u;
    static constexpr int kSlot_KEOKEELBKHI = 4;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0x17311C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOEOFKJJNON_TypeDefinitionIndex = 61686u;
#pragma pack(push, 1)
class FOEOFKJJNON : public ::Il2CppObject {
public:
    ::System::Boolean INJJGMIGFFD; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Promises::IPromise*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17311B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Promises::IPromise* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEOFKJJNON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::IPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEOFKJJNON_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEOKEELBKHI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KEOKEELBKHI { static constexpr ::std::uintptr_t rva = 0x17311BF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KEOKEELBKHI"; using Fn = Fn_KEOKEELBKHI; };
    ::System::Boolean KEOKEELBKHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEOFKJJNON_KEOKEELBKHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEOFKJJNON_KEOKEELBKHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KEOKEELBKHI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0x17311C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::Void u_u_ctor_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEOFKJJNON_CTOR_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEOFKJJNON_CTOR_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOEOFKJJNON) == 0x18, "FOEOFKJJNON size mismatch");
static_assert(offsetof(FOEOFKJJNON, INJJGMIGFFD) == 0x10, "FOEOFKJJNON.INJJGMIGFFD offset mismatch");
UNITYSDK_DIAG_POP
