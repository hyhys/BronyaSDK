#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGAAAOGMIJB_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1774C1A0)
#define HGAAAOGMIJB_U_U_C_U_DISPLAYCLASS4_0_PLAYSTORY_B_1_OFFSET UNITYSDK_OFFSET(0x1774C380)
#define HGAAAOGMIJB_U_U_C_U_DISPLAYCLASS4_0_PLAYSTORY_B_2_OFFSET UNITYSDK_OFFSET(0x1774C4C0)
#define HGAAAOGMIJB_U_U_C_U_DISPLAYCLASS4_0_PLAYSTORY_B_3_OFFSET UNITYSDK_OFFSET(0x1774C4E0)

namespace offsets {
struct HGAAAOGMIJB__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70546u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::size_t kField_storyId = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1774C1A0u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayStory_b_u_1 = 0x1774C380u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayStory_b_u_2 = 0x1774C4C0u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayStory_b_u_3 = 0x1774C4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGAAAOGMIJB__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 70546u;
#pragma pack(push, 1)
class HGAAAOGMIJB__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* promise; // 0x10
    ::System::UInt32 storyId; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1774C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGAAAOGMIJB_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGAAAOGMIJB_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayStory_b_u_1 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayStory_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1774C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayStory>b__1"; using Fn = Fn_u_u_PlayStory_b_u_1; };
    ::RPG::Client::Promises::IPromise* u_u_PlayStory_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGAAAOGMIJB_U_U_C_U_DISPLAYCLASS4_0_PLAYSTORY_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGAAAOGMIJB_U_U_C_U_DISPLAYCLASS4_0_PLAYSTORY_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayStory_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayStory_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1774C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayStory>b__2"; using Fn = Fn_u_u_PlayStory_b_u_2; };
    ::System::Void u_u_PlayStory_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGAAAOGMIJB_U_U_C_U_DISPLAYCLASS4_0_PLAYSTORY_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGAAAOGMIJB_U_U_C_U_DISPLAYCLASS4_0_PLAYSTORY_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayStory_b_u_3 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayStory_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1774C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayStory>b__3"; using Fn = Fn_u_u_PlayStory_b_u_3; };
    ::RPG::Client::Promises::IPromise* u_u_PlayStory_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGAAAOGMIJB_U_U_C_U_DISPLAYCLASS4_0_PLAYSTORY_B_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGAAAOGMIJB_U_U_C_U_DISPLAYCLASS4_0_PLAYSTORY_B_3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGAAAOGMIJB__u_u_c_u_DisplayClass4_0) == 0x20, "HGAAAOGMIJB__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(HGAAAOGMIJB__u_u_c_u_DisplayClass4_0, promise) == 0x10, "HGAAAOGMIJB__u_u_c_u_DisplayClass4_0.promise offset mismatch");
static_assert(offsetof(HGAAAOGMIJB__u_u_c_u_DisplayClass4_0, storyId) == 0x18, "HGAAAOGMIJB__u_u_c_u_DisplayClass4_0.storyId offset mismatch");
UNITYSDK_DIAG_POP
