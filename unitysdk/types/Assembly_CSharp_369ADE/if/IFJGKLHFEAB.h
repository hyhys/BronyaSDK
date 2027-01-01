#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFJGKLHFEAB_CTOR_OFFSET UNITYSDK_OFFSET(0x17A19B00)
#define IFJGKLHFEAB_GJKNNAANGFA_OFFSET UNITYSDK_OFFSET(0x17A192E0)
#define IFJGKLHFEAB_GHKIPINMDNE_OFFSET UNITYSDK_OFFSET(0x17A19320)
#define IFJGKLHFEAB_NONJDKKDDLE_OFFSET UNITYSDK_OFFSET(0x17A19360)
#define IFJGKLHFEAB_MCKGCIOFEDI_OFFSET UNITYSDK_OFFSET(0x17A193A0)
#define IFJGKLHFEAB_NNAGLJCMMGD_OFFSET UNITYSDK_OFFSET(0x17A19610)
#define IFJGKLHFEAB_LAHEAEFEFIA_OFFSET UNITYSDK_OFFSET(0x17A196D0)
#define IFJGKLHFEAB_BFJAOKCBEBN_OFFSET UNITYSDK_OFFSET(0x17A19790)
#define IFJGKLHFEAB_FKEBMDNHDFK_OFFSET UNITYSDK_OFFSET(0x17A19940)
#define IFJGKLHFEAB_ONUIANIMATIONEVENT_B_7_0_OFFSET UNITYSDK_OFFSET(0x17A19B10)

namespace offsets {
struct IFJGKLHFEAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62919u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIJBJKELPLL = 0x10u;
    static constexpr ::std::size_t kField_GHHNJGEEOOB = 0x18u;
    static constexpr ::std::size_t kField_FPLKFGLFOHF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A19B00u;
    static constexpr ::std::uintptr_t kRva_GJKNNAANGFA = 0x17A192E0u;
    static constexpr int kSlot_GJKNNAANGFA = 4;
    static constexpr ::std::uintptr_t kRva_GHKIPINMDNE = 0x17A19320u;
    static constexpr int kSlot_GHKIPINMDNE = 5;
    static constexpr ::std::uintptr_t kRva_NONJDKKDDLE = 0x17A19360u;
    static constexpr int kSlot_NONJDKKDDLE = 6;
    static constexpr ::std::uintptr_t kRva_MCKGCIOFEDI = 0x17A193A0u;
    static constexpr int kSlot_MCKGCIOFEDI = 7;
    static constexpr ::std::uintptr_t kRva_NNAGLJCMMGD = 0x17A19610u;
    static constexpr int kSlot_NNAGLJCMMGD = 8;
    static constexpr ::std::uintptr_t kRva_LAHEAEFEFIA = 0x17A196D0u;
    static constexpr int kSlot_LAHEAEFEFIA = 9;
    static constexpr ::std::uintptr_t kRva_BFJAOKCBEBN = 0x17A19790u;
    static constexpr ::std::uintptr_t kRva_FKEBMDNHDFK = 0x17A19940u;
    static constexpr ::std::uintptr_t kRva_u_u_OnUIAnimationEvent_b_u_7_0 = 0x17A19B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFJGKLHFEAB_TypeDefinitionIndex = 62919u;
#pragma pack(push, 1)
class IFJGKLHFEAB : public ::Il2CppObject {
public:
    ::System::Action* AIJBJKELPLL; // 0x10
    ::System::Action* GHHNJGEEOOB; // 0x18
    ::System::Boolean FPLKFGLFOHF; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A19B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJGKLHFEAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJGKLHFEAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJKNNAANGFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GJKNNAANGFA { static constexpr ::std::uintptr_t rva = 0x17A192E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GJKNNAANGFA"; using Fn = Fn_GJKNNAANGFA; };
    ::System::Boolean GJKNNAANGFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJGKLHFEAB_GJKNNAANGFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJGKLHFEAB_GJKNNAANGFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GJKNNAANGFA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GHKIPINMDNE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHKIPINMDNE { static constexpr ::std::uintptr_t rva = 0x17A19320u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GHKIPINMDNE"; using Fn = Fn_GHKIPINMDNE; };
    ::System::Void GHKIPINMDNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJGKLHFEAB_GHKIPINMDNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJGKLHFEAB_GHKIPINMDNE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GHKIPINMDNE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NONJDKKDDLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NONJDKKDDLE { static constexpr ::std::uintptr_t rva = 0x17A19360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NONJDKKDDLE"; using Fn = Fn_NONJDKKDDLE; };
    ::System::Void NONJDKKDDLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJGKLHFEAB_NONJDKKDDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJGKLHFEAB_NONJDKKDDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NONJDKKDDLE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MCKGCIOFEDI = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_MCKGCIOFEDI { static constexpr ::std::uintptr_t rva = 0x17A193A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MCKGCIOFEDI"; using Fn = Fn_MCKGCIOFEDI; };
    ::System::Void MCKGCIOFEDI(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJGKLHFEAB_MCKGCIOFEDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJGKLHFEAB_MCKGCIOFEDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MCKGCIOFEDI(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NNAGLJCMMGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNAGLJCMMGD { static constexpr ::std::uintptr_t rva = 0x17A19610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NNAGLJCMMGD"; using Fn = Fn_NNAGLJCMMGD; };
    ::System::Void NNAGLJCMMGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJGKLHFEAB_NNAGLJCMMGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJGKLHFEAB_NNAGLJCMMGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NNAGLJCMMGD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LAHEAEFEFIA = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_LAHEAEFEFIA { static constexpr ::std::uintptr_t rva = 0x17A196D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LAHEAEFEFIA"; using Fn = Fn_LAHEAEFEFIA; };
    ::System::Void LAHEAEFEFIA(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJGKLHFEAB_LAHEAEFEFIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJGKLHFEAB_LAHEAEFEFIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LAHEAEFEFIA(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_BFJAOKCBEBN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BFJAOKCBEBN { static constexpr ::std::uintptr_t rva = 0x17A19790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFJAOKCBEBN"; using Fn = Fn_BFJAOKCBEBN; };
    ::System::Void BFJAOKCBEBN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJGKLHFEAB_BFJAOKCBEBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJGKLHFEAB_BFJAOKCBEBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKEBMDNHDFK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FKEBMDNHDFK { static constexpr ::std::uintptr_t rva = 0x17A19940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKEBMDNHDFK"; using Fn = Fn_FKEBMDNHDFK; };
    ::System::Void FKEBMDNHDFK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJGKLHFEAB_FKEBMDNHDFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJGKLHFEAB_FKEBMDNHDFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnUIAnimationEvent_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnUIAnimationEvent_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0x17A19B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnUIAnimationEvent>b__7_0"; using Fn = Fn_u_u_OnUIAnimationEvent_b_u_7_0; };
    ::System::Void u_u_OnUIAnimationEvent_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFJGKLHFEAB_ONUIANIMATIONEVENT_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFJGKLHFEAB_ONUIANIMATIONEVENT_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFJGKLHFEAB) == 0x28, "IFJGKLHFEAB size mismatch");
static_assert(offsetof(IFJGKLHFEAB, AIJBJKELPLL) == 0x10, "IFJGKLHFEAB.AIJBJKELPLL offset mismatch");
static_assert(offsetof(IFJGKLHFEAB, GHHNJGEEOOB) == 0x18, "IFJGKLHFEAB.GHHNJGEEOOB offset mismatch");
static_assert(offsetof(IFJGKLHFEAB, FPLKFGLFOHF) == 0x20, "IFJGKLHFEAB.FPLKFGLFOHF offset mismatch");
UNITYSDK_DIAG_POP
