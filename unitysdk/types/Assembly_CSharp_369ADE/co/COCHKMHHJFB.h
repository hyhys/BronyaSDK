#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"

#define COCHKMHHJFB_CTOR_OFFSET UNITYSDK_OFFSET(0xF00A330)
#define COCHKMHHJFB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF00A050)
#define COCHKMHHJFB_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xF00A170)
#define COCHKMHHJFB_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xF00A230)
#define COCHKMHHJFB_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0xF00A2E0)

namespace offsets {
struct COCHKMHHJFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68980u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPKCFNKIDMB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF00A330u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF00A050u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xF00A170u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xF00A230u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0xF00A2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COCHKMHHJFB_TypeDefinitionIndex = 68980u;
#pragma pack(push, 1)
class COCHKMHHJFB : public ::FNIDIOCNBBI {
public:
    ::Il2CppObject* IPKCFNKIDMB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF00A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COCHKMHHJFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COCHKMHHJFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::COCHKMHHJFB* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF00A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::COCHKMHHJFB* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COCHKMHHJFB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COCHKMHHJFB* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COCHKMHHJFB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xF00A170u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COCHKMHHJFB_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COCHKMHHJFB_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xF00A230u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COCHKMHHJFB_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COCHKMHHJFB_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0xF00A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COCHKMHHJFB_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COCHKMHHJFB_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COCHKMHHJFB) == 0x30, "COCHKMHHJFB size mismatch");
static_assert(offsetof(COCHKMHHJFB, IPKCFNKIDMB) == 0x28, "COCHKMHHJFB.IPKCFNKIDMB offset mismatch");
UNITYSDK_DIAG_POP
