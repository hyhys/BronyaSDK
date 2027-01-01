#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBDGLKHFJLG_CTOR_OFFSET UNITYSDK_OFFSET(0xF5CC5A0)
#define DBDGLKHFJLG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xF5CC5D0)
#define DBDGLKHFJLG_LKFBHLBHPDI_OFFSET UNITYSDK_OFFSET(0xF5CC6C0)

namespace offsets {
struct DBDGLKHFJLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55019u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5CC5A0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xF5CC5D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_LKFBHLBHPDI = 0xF5CC6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBDGLKHFJLG_TypeDefinitionIndex = 55019u;
#pragma pack(push, 1)
class DBDGLKHFJLG : public ::Il2CppObject {
public:
    using u_u_O = ::DBDGLKHFJLG__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EnablePlayerPlayIdleShow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5CC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::EnablePlayerPlayIdleShow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBDGLKHFJLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EnablePlayerPlayIdleShow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBDGLKHFJLG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xF5CC5D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBDGLKHFJLG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBDGLKHFJLG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LKFBHLBHPDI = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LKFBHLBHPDI { static constexpr ::std::uintptr_t rva = 0xF5CC6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKFBHLBHPDI"; using Fn = Fn_LKFBHLBHPDI; };
    static ::System::Void LKFBHLBHPDI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBDGLKHFJLG_LKFBHLBHPDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBDGLKHFJLG_LKFBHLBHPDI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
