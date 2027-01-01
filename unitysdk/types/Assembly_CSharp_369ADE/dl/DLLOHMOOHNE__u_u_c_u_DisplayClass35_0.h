#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLLOHMOOHNE_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET UNITYSDK_OFFSET(0x11689230)
#define DLLOHMOOHNE_U_U_C_U_DISPLAYCLASS35_0_PLAYNPCTRIGGERSOUND_B_0_OFFSET UNITYSDK_OFFSET(0x11689790)

namespace offsets {
struct DLLOHMOOHNE__u_u_c_u_DisplayClass35_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59429u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_info = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11689230u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayNPCTriggerSound_b_u_0 = 0x11689790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLLOHMOOHNE__u_u_c_u_DisplayClass35_0_TypeDefinitionIndex = 59429u;
#pragma pack(push, 1)
class DLLOHMOOHNE__u_u_c_u_DisplayClass35_0 : public ::Il2CppObject {
public:
    ::LKKHHKCMLDN* info; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11689230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLOHMOOHNE_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLOHMOOHNE_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayNPCTriggerSound_b_u_0 = ::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_u_u_PlayNPCTriggerSound_b_u_0 { static constexpr ::std::uintptr_t rva = 0x11689790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayNPCTriggerSound>b__0"; using Fn = Fn_u_u_PlayNPCTriggerSound_b_u_0; };
    ::System::Void u_u_PlayNPCTriggerSound_b_u_0(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLOHMOOHNE_U_U_C_U_DISPLAYCLASS35_0_PLAYNPCTRIGGERSOUND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLOHMOOHNE_U_U_C_U_DISPLAYCLASS35_0_PLAYNPCTRIGGERSOUND_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLLOHMOOHNE__u_u_c_u_DisplayClass35_0) == 0x18, "DLLOHMOOHNE__u_u_c_u_DisplayClass35_0 size mismatch");
static_assert(offsetof(DLLOHMOOHNE__u_u_c_u_DisplayClass35_0, info) == 0x10, "DLLOHMOOHNE__u_u_c_u_DisplayClass35_0.info offset mismatch");
UNITYSDK_DIAG_POP
