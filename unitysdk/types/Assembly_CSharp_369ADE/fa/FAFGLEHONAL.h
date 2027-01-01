#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"

#define FAFGLEHONAL_CTOR_OFFSET UNITYSDK_OFFSET(0x170683E0)
#define FAFGLEHONAL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17067DD0)
#define FAFGLEHONAL_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x17067E50)
#define FAFGLEHONAL_MIDEKMOCNBK_OFFSET UNITYSDK_OFFSET(0x17068170)
#define FAFGLEHONAL_ONCLEAR_OFFSET UNITYSDK_OFFSET(0x170683A0)

namespace offsets {
struct FAFGLEHONAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69020u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170683E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17067DD0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x17067E50u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_MIDEKMOCNBK = 0x17068170u;
    static constexpr ::std::uintptr_t kRva_OnClear = 0x170683A0u;
    static constexpr int kSlot_OnClear = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAFGLEHONAL_TypeDefinitionIndex = 69020u;
#pragma pack(push, 1)
class FAFGLEHONAL : public ::FNIDIOCNBBI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170683E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFGLEHONAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFGLEHONAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FAFGLEHONAL* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17067DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FAFGLEHONAL* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFGLEHONAL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FAFGLEHONAL* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFGLEHONAL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x17067E50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFGLEHONAL_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFGLEHONAL_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_MIDEKMOCNBK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MIDEKMOCNBK { static constexpr ::std::uintptr_t rva = 0x17068170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIDEKMOCNBK"; using Fn = Fn_MIDEKMOCNBK; };
    ::System::Void MIDEKMOCNBK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFGLEHONAL_MIDEKMOCNBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFGLEHONAL_MIDEKMOCNBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0x170683A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFGLEHONAL_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFGLEHONAL_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAFGLEHONAL) == 0x28, "FAFGLEHONAL size mismatch");
UNITYSDK_DIAG_POP
