#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMODPHBHKAG_CTOR_OFFSET UNITYSDK_OFFSET(0xD045AA0)
#define OMODPHBHKAG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD045C90)
#define OMODPHBHKAG_CODNFBINCMJ_OFFSET UNITYSDK_OFFSET(0xD045D70)
#define OMODPHBHKAG_IHLPKLIFAMJ_OFFSET UNITYSDK_OFFSET(0xD045DB0)
#define OMODPHBHKAG_AFLOFDJMIBO_OFFSET UNITYSDK_OFFSET(0xD045E20)
#define OMODPHBHKAG_HHGHIDJKAFG_OFFSET UNITYSDK_OFFSET(0xD046500)
#define OMODPHBHKAG_CCJIIDKNOCF_OFFSET UNITYSDK_OFFSET(0xD0465B0)

namespace offsets {
struct OMODPHBHKAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69519u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKBCNCKPHJL = 0x10u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x18u;
    static constexpr ::std::size_t kField_ILPPJFFPJEM = 0x20u;
    static constexpr ::std::size_t kField_JHOKIFAKAMJ = 0x28u;
    static constexpr ::std::size_t kField_PHMOLAGBNGL = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD045AA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD045C90u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_CODNFBINCMJ = 0xD045D70u;
    static constexpr ::std::uintptr_t kRva_IHLPKLIFAMJ = 0xD045DB0u;
    static constexpr ::std::uintptr_t kRva_AFLOFDJMIBO = 0xD045E20u;
    static constexpr ::std::uintptr_t kRva_HHGHIDJKAFG = 0xD046500u;
    static constexpr ::std::uintptr_t kRva_CCJIIDKNOCF = 0xD0465B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMODPHBHKAG_TypeDefinitionIndex = 69519u;
#pragma pack(push, 1)
class OMODPHBHKAG : public ::Il2CppObject {
public:
    ::JOLAHHGIFHA* CKBCNCKPHJL; // 0x10
    ::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x18
    ::RPG::GameCore::CharacterInputData* ILPPJFFPJEM; // 0x20
    ::System::UInt64 JHOKIFAKAMJ; // 0x28
    ::System::Boolean PHMOLAGBNGL; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD045AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMODPHBHKAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMODPHBHKAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD045C90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMODPHBHKAG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMODPHBHKAG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CODNFBINCMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CODNFBINCMJ { static constexpr ::std::uintptr_t rva = 0xD045D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CODNFBINCMJ"; using Fn = Fn_CODNFBINCMJ; };
    ::System::Void CODNFBINCMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMODPHBHKAG_CODNFBINCMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMODPHBHKAG_CODNFBINCMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHLPKLIFAMJ = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*);
    struct Hook_IHLPKLIFAMJ { static constexpr ::std::uintptr_t rva = 0xD045DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHLPKLIFAMJ"; using Fn = Fn_IHLPKLIFAMJ; };
    ::System::Void IHLPKLIFAMJ(::RPG::GameCore::CharacterInputData* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMODPHBHKAG_IHLPKLIFAMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMODPHBHKAG_IHLPKLIFAMJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AFLOFDJMIBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFLOFDJMIBO { static constexpr ::std::uintptr_t rva = 0xD045E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFLOFDJMIBO"; using Fn = Fn_AFLOFDJMIBO; };
    ::System::Void AFLOFDJMIBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMODPHBHKAG_AFLOFDJMIBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMODPHBHKAG_AFLOFDJMIBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHGHIDJKAFG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HHGHIDJKAFG { static constexpr ::std::uintptr_t rva = 0xD046500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHGHIDJKAFG"; using Fn = Fn_HHGHIDJKAFG; };
    ::System::Boolean HHGHIDJKAFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMODPHBHKAG_HHGHIDJKAFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMODPHBHKAG_HHGHIDJKAFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CCJIIDKNOCF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CCJIIDKNOCF { static constexpr ::std::uintptr_t rva = 0xD0465B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCJIIDKNOCF"; using Fn = Fn_CCJIIDKNOCF; };
    ::System::Boolean CCJIIDKNOCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMODPHBHKAG_CCJIIDKNOCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMODPHBHKAG_CCJIIDKNOCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMODPHBHKAG) == 0x38, "OMODPHBHKAG size mismatch");
static_assert(offsetof(OMODPHBHKAG, CKBCNCKPHJL) == 0x10, "OMODPHBHKAG.CKBCNCKPHJL offset mismatch");
static_assert(offsetof(OMODPHBHKAG, CPIIOIPAAKK) == 0x18, "OMODPHBHKAG.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(OMODPHBHKAG, ILPPJFFPJEM) == 0x20, "OMODPHBHKAG.ILPPJFFPJEM offset mismatch");
static_assert(offsetof(OMODPHBHKAG, JHOKIFAKAMJ) == 0x28, "OMODPHBHKAG.JHOKIFAKAMJ offset mismatch");
static_assert(offsetof(OMODPHBHKAG, PHMOLAGBNGL) == 0x30, "OMODPHBHKAG.PHMOLAGBNGL offset mismatch");
UNITYSDK_DIAG_POP
