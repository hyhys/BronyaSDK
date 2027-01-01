#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC8009A0)
#define BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS31_0_ASYNCSWITCHSECTIONUI_B_0_OFFSET UNITYSDK_OFFSET(0xC800BC0)
#define BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS31_0_ASYNCSWITCHSECTIONUI_B_4_OFFSET UNITYSDK_OFFSET(0xC800CE0)
#define BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS31_0_ASYNCSWITCHSECTIONUI_B_5_OFFSET UNITYSDK_OFFSET(0xC800D00)
#define BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS31_0_ASYNCSWITCHSECTIONUI_B_1_OFFSET UNITYSDK_OFFSET(0xC800D20)
#define BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS31_0_ASYNCSWITCHSECTIONUI_B_2_OFFSET UNITYSDK_OFFSET(0xC800D80)
#define BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS31_0_ASYNCSWITCHSECTIONUI_B_3_OFFSET UNITYSDK_OFFSET(0xC800DA0)

namespace offsets {
struct BJIAFAFAFNE__u_u_c_u_DisplayClass31_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80035u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_5 = 0x10u;
    static constexpr ::std::size_t kField_result = 0x18u;
    static constexpr ::std::size_t kField_nextUIContext = 0x20u;
    static constexpr ::std::size_t kField_args = 0x28u;
    static constexpr ::std::size_t kField_lastUIContext = 0x30u;
    static constexpr ::std::size_t kField_uiName = 0x38u;
    static constexpr ::std::size_t kField_u_u_9_u_4 = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8009A0u;
    static constexpr ::std::uintptr_t kRva_u_u_AsyncSwitchSectionUI_b_u_0 = 0xC800BC0u;
    static constexpr ::std::uintptr_t kRva_u_u_AsyncSwitchSectionUI_b_u_4 = 0xC800CE0u;
    static constexpr ::std::uintptr_t kRva_u_u_AsyncSwitchSectionUI_b_u_5 = 0xC800D00u;
    static constexpr ::std::uintptr_t kRva_u_u_AsyncSwitchSectionUI_b_u_1 = 0xC800D20u;
    static constexpr ::std::uintptr_t kRva_u_u_AsyncSwitchSectionUI_b_u_2 = 0xC800D80u;
    static constexpr ::std::uintptr_t kRva_u_u_AsyncSwitchSectionUI_b_u_3 = 0xC800DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJIAFAFAFNE__u_u_c_u_DisplayClass31_0_TypeDefinitionIndex = 80035u;
#pragma pack(push, 1)
class BJIAFAFAFNE__u_u_c_u_DisplayClass31_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_5; // 0x10
    ::RPG::Client::Promises::Promise* result; // 0x18
    ::RPG::Client::LuaUIGameFlowContext* nextUIContext; // 0x20
    ::Il2CppArray<::Il2CppObject*>* args; // 0x28
    ::RPG::Client::LuaUIGameFlowContext* lastUIContext; // 0x30
    ::System::String* uiName; // 0x38
    ::System::Action* u_u_9_u_4; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8009A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AsyncSwitchSectionUI_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_AsyncSwitchSectionUI_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC800BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AsyncSwitchSectionUI>b__0"; using Fn = Fn_u_u_AsyncSwitchSectionUI_b_u_0; };
    ::System::Void u_u_AsyncSwitchSectionUI_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS31_0_ASYNCSWITCHSECTIONUI_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS31_0_ASYNCSWITCHSECTIONUI_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AsyncSwitchSectionUI_b_u_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_AsyncSwitchSectionUI_b_u_4 { static constexpr ::std::uintptr_t rva = 0xC800CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AsyncSwitchSectionUI>b__4"; using Fn = Fn_u_u_AsyncSwitchSectionUI_b_u_4; };
    ::System::Void u_u_AsyncSwitchSectionUI_b_u_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS31_0_ASYNCSWITCHSECTIONUI_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS31_0_ASYNCSWITCHSECTIONUI_B_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AsyncSwitchSectionUI_b_u_5 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_AsyncSwitchSectionUI_b_u_5 { static constexpr ::std::uintptr_t rva = 0xC800D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AsyncSwitchSectionUI>b__5"; using Fn = Fn_u_u_AsyncSwitchSectionUI_b_u_5; };
    ::System::Void u_u_AsyncSwitchSectionUI_b_u_5(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS31_0_ASYNCSWITCHSECTIONUI_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS31_0_ASYNCSWITCHSECTIONUI_B_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_AsyncSwitchSectionUI_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_AsyncSwitchSectionUI_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC800D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AsyncSwitchSectionUI>b__1"; using Fn = Fn_u_u_AsyncSwitchSectionUI_b_u_1; };
    ::System::Void u_u_AsyncSwitchSectionUI_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS31_0_ASYNCSWITCHSECTIONUI_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS31_0_ASYNCSWITCHSECTIONUI_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AsyncSwitchSectionUI_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_AsyncSwitchSectionUI_b_u_2 { static constexpr ::std::uintptr_t rva = 0xC800D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AsyncSwitchSectionUI>b__2"; using Fn = Fn_u_u_AsyncSwitchSectionUI_b_u_2; };
    ::System::Void u_u_AsyncSwitchSectionUI_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS31_0_ASYNCSWITCHSECTIONUI_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS31_0_ASYNCSWITCHSECTIONUI_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AsyncSwitchSectionUI_b_u_3 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_AsyncSwitchSectionUI_b_u_3 { static constexpr ::std::uintptr_t rva = 0xC800DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AsyncSwitchSectionUI>b__3"; using Fn = Fn_u_u_AsyncSwitchSectionUI_b_u_3; };
    ::System::Void u_u_AsyncSwitchSectionUI_b_u_3(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS31_0_ASYNCSWITCHSECTIONUI_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS31_0_ASYNCSWITCHSECTIONUI_B_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJIAFAFAFNE__u_u_c_u_DisplayClass31_0) == 0x48, "BJIAFAFAFNE__u_u_c_u_DisplayClass31_0 size mismatch");
static_assert(offsetof(BJIAFAFAFNE__u_u_c_u_DisplayClass31_0, u_u_9_u_5) == 0x10, "BJIAFAFAFNE__u_u_c_u_DisplayClass31_0.u_u_9_u_5 offset mismatch");
static_assert(offsetof(BJIAFAFAFNE__u_u_c_u_DisplayClass31_0, result) == 0x18, "BJIAFAFAFNE__u_u_c_u_DisplayClass31_0.result offset mismatch");
static_assert(offsetof(BJIAFAFAFNE__u_u_c_u_DisplayClass31_0, nextUIContext) == 0x20, "BJIAFAFAFNE__u_u_c_u_DisplayClass31_0.nextUIContext offset mismatch");
static_assert(offsetof(BJIAFAFAFNE__u_u_c_u_DisplayClass31_0, args) == 0x28, "BJIAFAFAFNE__u_u_c_u_DisplayClass31_0.args offset mismatch");
static_assert(offsetof(BJIAFAFAFNE__u_u_c_u_DisplayClass31_0, lastUIContext) == 0x30, "BJIAFAFAFNE__u_u_c_u_DisplayClass31_0.lastUIContext offset mismatch");
static_assert(offsetof(BJIAFAFAFNE__u_u_c_u_DisplayClass31_0, uiName) == 0x38, "BJIAFAFAFNE__u_u_c_u_DisplayClass31_0.uiName offset mismatch");
static_assert(offsetof(BJIAFAFAFNE__u_u_c_u_DisplayClass31_0, u_u_9_u_4) == 0x40, "BJIAFAFAFNE__u_u_c_u_DisplayClass31_0.u_u_9_u_4 offset mismatch");
UNITYSDK_DIAG_POP
