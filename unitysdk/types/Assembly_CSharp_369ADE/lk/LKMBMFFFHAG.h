#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LKMBMFFFHAG_CTOR_OFFSET UNITYSDK_OFFSET(0xC757370)
#define LKMBMFFFHAG_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC7573D0)
#define LKMBMFFFHAG_OFIJKMHJJOG_OFFSET UNITYSDK_OFFSET(0xC758610)
#define LKMBMFFFHAG_NABHFMJPODI_OFFSET UNITYSDK_OFFSET(0xC758EC0)
#define LKMBMFFFHAG_INMCCDEPINN_OFFSET UNITYSDK_OFFSET(0xC75A3A0)
#define LKMBMFFFHAG_PFLPCNPMKBD_OFFSET UNITYSDK_OFFSET(0xC75AA70)
#define LKMBMFFFHAG_NMIFMPEHIGB_OFFSET UNITYSDK_OFFSET(0xC758410)
#define LKMBMFFFHAG_MIBCGGGOJMB_OFFSET UNITYSDK_OFFSET(0xC75A870)

namespace offsets {
struct LKMBMFFFHAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82278u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_AFJKGJBEPIA = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC757370u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC7573D0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_OFIJKMHJJOG = 0xC758610u;
    static constexpr ::std::uintptr_t kRva_NABHFMJPODI = 0xC758EC0u;
    static constexpr ::std::uintptr_t kRva_INMCCDEPINN = 0xC75A3A0u;
    static constexpr ::std::uintptr_t kRva_PFLPCNPMKBD = 0xC75AA70u;
    static constexpr ::std::uintptr_t kRva_NMIFMPEHIGB = 0xC758410u;
    static constexpr ::std::uintptr_t kRva_MIBCGGGOJMB = 0xC75A870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKMBMFFFHAG_TypeDefinitionIndex = 82278u;
#pragma pack(push, 1)
class LKMBMFFFHAG : public ::Il2CppObject {
public:
    ::LMFOOOLDECA* PDENFEFCAGN; // 0x10
    ::Il2CppObject* AFJKGJBEPIA; // 0x18
    ::OMNJCDDMLHI* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC757370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMNJCDDMLHI* a1, ::LMFOOOLDECA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKMBMFFFHAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMNJCDDMLHI*, ::LMFOOOLDECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKMBMFFFHAG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC7573D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKMBMFFFHAG_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKMBMFFFHAG_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OFIJKMHJJOG = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::APMIBDHBPBI*, const ::MethodInfo*);
    struct Hook_OFIJKMHJJOG { static constexpr ::std::uintptr_t rva = 0xC758610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFIJKMHJJOG"; using Fn = Fn_OFIJKMHJJOG; };
    ::System::Void OFIJKMHJJOG(::ALMFLCJCHKP* a1, ::APMIBDHBPBI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKMBMFFFHAG_OFIJKMHJJOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::APMIBDHBPBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKMBMFFFHAG_OFIJKMHJJOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NABHFMJPODI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NABHFMJPODI { static constexpr ::std::uintptr_t rva = 0xC758EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NABHFMJPODI"; using Fn = Fn_NABHFMJPODI; };
    ::System::Void NABHFMJPODI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKMBMFFFHAG_NABHFMJPODI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKMBMFFFHAG_NABHFMJPODI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INMCCDEPINN = ::Il2CppObject* (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_INMCCDEPINN { static constexpr ::std::uintptr_t rva = 0xC75A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INMCCDEPINN"; using Fn = Fn_INMCCDEPINN; };
    ::Il2CppObject* INMCCDEPINN(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKMBMFFFHAG_INMCCDEPINN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKMBMFFFHAG_INMCCDEPINN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PFLPCNPMKBD = ::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PFLPCNPMKBD { static constexpr ::std::uintptr_t rva = 0xC75AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFLPCNPMKBD"; using Fn = Fn_PFLPCNPMKBD; };
    ::UnityEngine::Vector2Int PFLPCNPMKBD(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKMBMFFFHAG_PFLPCNPMKBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKMBMFFFHAG_PFLPCNPMKBD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMIFMPEHIGB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NMIFMPEHIGB { static constexpr ::std::uintptr_t rva = 0xC758410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMIFMPEHIGB"; using Fn = Fn_NMIFMPEHIGB; };
    ::System::Single NMIFMPEHIGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKMBMFFFHAG_NMIFMPEHIGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKMBMFFFHAG_NMIFMPEHIGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIBCGGGOJMB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MIBCGGGOJMB { static constexpr ::std::uintptr_t rva = 0xC75A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIBCGGGOJMB"; using Fn = Fn_MIBCGGGOJMB; };
    ::System::Single MIBCGGGOJMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKMBMFFFHAG_MIBCGGGOJMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKMBMFFFHAG_MIBCGGGOJMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKMBMFFFHAG) == 0x28, "LKMBMFFFHAG size mismatch");
static_assert(offsetof(LKMBMFFFHAG, PDENFEFCAGN) == 0x10, "LKMBMFFFHAG.PDENFEFCAGN offset mismatch");
static_assert(offsetof(LKMBMFFFHAG, AFJKGJBEPIA) == 0x18, "LKMBMFFFHAG.AFJKGJBEPIA offset mismatch");
static_assert(offsetof(LKMBMFFFHAG, EEFMDEHLLFI) == 0x20, "LKMBMFFFHAG.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
