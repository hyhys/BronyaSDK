#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONKICPIJDLK_CTOR_OFFSET UNITYSDK_OFFSET(0xD059BF0)
#define ONKICPIJDLK_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD059CD0)
#define ONKICPIJDLK_CLEANUP_OFFSET UNITYSDK_OFFSET(0xD05A1B0)
#define ONKICPIJDLK_KJDEGBBEBFM_OFFSET UNITYSDK_OFFSET(0xD05A030)
#define ONKICPIJDLK_DLHADFPJCEO_OFFSET UNITYSDK_OFFSET(0xD05A1F0)

namespace offsets {
struct ONKICPIJDLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82275u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_FHCMNOGOCEH = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD059BF0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD059CD0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0xD05A1B0u;
    static constexpr int kSlot_Cleanup = 5;
    static constexpr ::std::uintptr_t kRva_KJDEGBBEBFM = 0xD05A030u;
    static constexpr ::std::uintptr_t kRva_DLHADFPJCEO = 0xD05A1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONKICPIJDLK_TypeDefinitionIndex = 82275u;
#pragma pack(push, 1)
class ONKICPIJDLK : public ::Il2CppObject {
public:
    ::OMNJCDDMLHI* EEFMDEHLLFI; // 0x10
    ::Il2CppObject* FHCMNOGOCEH; // 0x18
    ::LMFOOOLDECA* PDENFEFCAGN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD059BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMNJCDDMLHI* a1, ::LMFOOOLDECA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONKICPIJDLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONKICPIJDLK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD059CD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONKICPIJDLK_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONKICPIJDLK_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0xD05A1B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONKICPIJDLK_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONKICPIJDLK_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Cleanup() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KJDEGBBEBFM = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::AIGMPHIBKJG*, const ::MethodInfo*);
    struct Hook_KJDEGBBEBFM { static constexpr ::std::uintptr_t rva = 0xD05A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJDEGBBEBFM"; using Fn = Fn_KJDEGBBEBFM; };
    ::System::Void KJDEGBBEBFM(::ALMFLCJCHKP* a1, ::AIGMPHIBKJG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONKICPIJDLK_KJDEGBBEBFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::AIGMPHIBKJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONKICPIJDLK_KJDEGBBEBFM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DLHADFPJCEO = ::System::Single (*)(void*, ::AIGMPHIBKJG*, const ::MethodInfo*);
    struct Hook_DLHADFPJCEO { static constexpr ::std::uintptr_t rva = 0xD05A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLHADFPJCEO"; using Fn = Fn_DLHADFPJCEO; };
    ::System::Single DLHADFPJCEO(::AIGMPHIBKJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONKICPIJDLK_DLHADFPJCEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::AIGMPHIBKJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONKICPIJDLK_DLHADFPJCEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONKICPIJDLK) == 0x28, "ONKICPIJDLK size mismatch");
static_assert(offsetof(ONKICPIJDLK, EEFMDEHLLFI) == 0x10, "ONKICPIJDLK.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(ONKICPIJDLK, FHCMNOGOCEH) == 0x18, "ONKICPIJDLK.FHCMNOGOCEH offset mismatch");
static_assert(offsetof(ONKICPIJDLK, PDENFEFCAGN) == 0x20, "ONKICPIJDLK.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
