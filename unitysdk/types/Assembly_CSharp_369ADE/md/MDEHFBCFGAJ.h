#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDEHFBCFGAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC8D08B0)
#define MDEHFBCFGAJ_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0xC8D08C0)
#define MDEHFBCFGAJ_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC8D0900)
#define MDEHFBCFGAJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC8D0940)

namespace offsets {
struct MDEHFBCFGAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80322u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8D08B0u;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0xC8D08C0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xC8D0900u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC8D0940u;
    static constexpr int kSlot_Execute = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDEHFBCFGAJ_TypeDefinitionIndex = 80322u;
#pragma pack(push, 1)
class MDEHFBCFGAJ : public ::Il2CppObject {
public:
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x10
    ::BABNOKHOBCF* FKINCGODJEP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8D08B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEHFBCFGAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEHFBCFGAJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0xC8D08C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEHFBCFGAJ_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEHFBCFGAJ_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xC8D0900u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEHFBCFGAJ_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEHFBCFGAJ_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC8D0940u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEHFBCFGAJ_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEHFBCFGAJ_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDEHFBCFGAJ) == 0x20, "MDEHFBCFGAJ size mismatch");
static_assert(offsetof(MDEHFBCFGAJ, PDENFEFCAGN) == 0x10, "MDEHFBCFGAJ.PDENFEFCAGN offset mismatch");
static_assert(offsetof(MDEHFBCFGAJ, FKINCGODJEP) == 0x18, "MDEHFBCFGAJ.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
