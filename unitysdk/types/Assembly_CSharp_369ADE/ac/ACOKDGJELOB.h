#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DestroyRootPuzzleBlockType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define ACOKDGJELOB_CTOR_OFFSET UNITYSDK_OFFSET(0xBADC8A0)
#define ACOKDGJELOB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBADC760)
#define ACOKDGJELOB_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xBADC7E0)

namespace offsets {
struct ACOKDGJELOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83191u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIOJKIMPHLL = 0x10u;
    static constexpr ::std::size_t kField_CFGEJHAOKED = 0x18u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x1Cu;
    static constexpr ::std::size_t kField_DDKCJIPLMFO = 0x24u;
    static constexpr ::std::size_t kField_ANDBJNJOHDD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBADC8A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBADC760u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xBADC7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACOKDGJELOB_TypeDefinitionIndex = 83191u;
#pragma pack(push, 1)
class ACOKDGJELOB : public ::Il2CppObject {
public:
    ::MKADHMMGGNA* MIOJKIMPHLL; // 0x10
    ::RPG::Client::Prop::DestroyRootPuzzleBlockType CFGEJHAOKED; // 0x18
    ::UnityEngine::Vector2Int BBFOLEOPPPL; // 0x1C
    ::System::Int32 DDKCJIPLMFO; // 0x24
    ::UnityEngine::Vector2Int ANDBJNJOHDD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBADC8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACOKDGJELOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACOKDGJELOB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBADC760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACOKDGJELOB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACOKDGJELOB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xBADC7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACOKDGJELOB_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACOKDGJELOB_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACOKDGJELOB) == 0x30, "ACOKDGJELOB size mismatch");
static_assert(offsetof(ACOKDGJELOB, MIOJKIMPHLL) == 0x10, "ACOKDGJELOB.MIOJKIMPHLL offset mismatch");
static_assert(offsetof(ACOKDGJELOB, CFGEJHAOKED) == 0x18, "ACOKDGJELOB.CFGEJHAOKED offset mismatch");
static_assert(offsetof(ACOKDGJELOB, BBFOLEOPPPL) == 0x1C, "ACOKDGJELOB.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(ACOKDGJELOB, DDKCJIPLMFO) == 0x24, "ACOKDGJELOB.DDKCJIPLMFO offset mismatch");
static_assert(offsetof(ACOKDGJELOB, ANDBJNJOHDD) == 0x28, "ACOKDGJELOB.ANDBJNJOHDD offset mismatch");
UNITYSDK_DIAG_POP
