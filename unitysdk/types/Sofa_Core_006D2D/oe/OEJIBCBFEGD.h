#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/hj/HJDEBGOFLCF.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"

#define OEJIBCBFEGD_CTOR_OFFSET UNITYSDK_OFFSET(0x20E2BE90)
#define OEJIBCBFEGD_DCPLHPFGNHB_OFFSET UNITYSDK_OFFSET(0x20E2BEB0)
#define OEJIBCBFEGD_FKNAMOPLJNN_OFFSET UNITYSDK_OFFSET(0x20E2BFE0)
#define OEJIBCBFEGD_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0x20E2C080)
#define OEJIBCBFEGD_JFHPJFPBPMO_OFFSET UNITYSDK_OFFSET(0x20E2C0C0)
#define OEJIBCBFEGD_ADNKBFCJMJC_OFFSET UNITYSDK_OFFSET(0x20E2C220)
#define OEJIBCBFEGD_BLFHDCNOFGG_OFFSET UNITYSDK_OFFSET(0x20E2C3C0)
#define OEJIBCBFEGD_FJMKAOHGMHH_OFFSET UNITYSDK_OFFSET(0x20E2C540)
#define OEJIBCBFEGD_MEAPBCFCFEO_OFFSET UNITYSDK_OFFSET(0x20E2C6D0)

namespace offsets {
struct OEJIBCBFEGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46059u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCMCNCBEAAK = 0x48u;
    static constexpr ::std::size_t kField_CJAMPECKNJE = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E2BE90u;
    static constexpr ::std::uintptr_t kRva_DCPLHPFGNHB = 0x20E2BEB0u;
    static constexpr int kSlot_DCPLHPFGNHB = 10;
    static constexpr ::std::uintptr_t kRva_FKNAMOPLJNN = 0x20E2BFE0u;
    static constexpr ::std::uintptr_t kRva_BOEEIOMJGKG = 0x20E2C080u;
    static constexpr int kSlot_BOEEIOMJGKG = 11;
    static constexpr ::std::uintptr_t kRva_JFHPJFPBPMO = 0x20E2C0C0u;
    static constexpr int kSlot_JFHPJFPBPMO = 12;
    static constexpr ::std::uintptr_t kRva_ADNKBFCJMJC = 0x20E2C220u;
    static constexpr int kSlot_ADNKBFCJMJC = 20;
    static constexpr ::std::uintptr_t kRva_BLFHDCNOFGG = 0x20E2C3C0u;
    static constexpr int kSlot_BLFHDCNOFGG = 17;
    static constexpr ::std::uintptr_t kRva_FJMKAOHGMHH = 0x20E2C540u;
    static constexpr int kSlot_FJMKAOHGMHH = 18;
    static constexpr ::std::uintptr_t kRva_MEAPBCFCFEO = 0x20E2C6D0u;
    static constexpr int kSlot_MEAPBCFCFEO = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEJIBCBFEGD_TypeDefinitionIndex = 46059u;
#pragma pack(push, 1)
class OEJIBCBFEGD : public ::Il2CppObject {
public:
    using u_u_ExecuteBehavior_d_u_2 = ::OEJIBCBFEGD__u_u_ExecuteBehavior_d_u_2;
    ::std::uint8_t _pad_0x10[0x38];
    ::DEIPGFGBEMG* MCMCNCBEAAK; // 0x48
    ::PNDPEGGBAIM* CJAMPECKNJE; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HJDEBGOFLCF, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E2BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HJDEBGOFLCF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJIBCBFEGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJDEBGOFLCF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJIBCBFEGD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCPLHPFGNHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCPLHPFGNHB { static constexpr ::std::uintptr_t rva = 0x20E2BEB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DCPLHPFGNHB"; using Fn = Fn_DCPLHPFGNHB; };
    ::System::Void DCPLHPFGNHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJIBCBFEGD_DCPLHPFGNHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJIBCBFEGD_DCPLHPFGNHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DCPLHPFGNHB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FKNAMOPLJNN = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_FKNAMOPLJNN { static constexpr ::std::uintptr_t rva = 0x20E2BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKNAMOPLJNN"; using Fn = Fn_FKNAMOPLJNN; };
    ::Cysharp::Threading::Tasks::UniTask FKNAMOPLJNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJIBCBFEGD_FKNAMOPLJNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJIBCBFEGD_FKNAMOPLJNN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BOEEIOMJGKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOEEIOMJGKG { static constexpr ::std::uintptr_t rva = 0x20E2C080u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BOEEIOMJGKG"; using Fn = Fn_BOEEIOMJGKG; };
    ::System::Void BOEEIOMJGKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJIBCBFEGD_BOEEIOMJGKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJIBCBFEGD_BOEEIOMJGKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BOEEIOMJGKG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_JFHPJFPBPMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFHPJFPBPMO { static constexpr ::std::uintptr_t rva = 0x20E2C0C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JFHPJFPBPMO"; using Fn = Fn_JFHPJFPBPMO; };
    ::System::Void JFHPJFPBPMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJIBCBFEGD_JFHPJFPBPMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJIBCBFEGD_JFHPJFPBPMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JFHPJFPBPMO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ADNKBFCJMJC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ADNKBFCJMJC { static constexpr ::std::uintptr_t rva = 0x20E2C220u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ADNKBFCJMJC"; using Fn = Fn_ADNKBFCJMJC; };
    ::System::Void ADNKBFCJMJC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJIBCBFEGD_ADNKBFCJMJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJIBCBFEGD_ADNKBFCJMJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ADNKBFCJMJC(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_BLFHDCNOFGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLFHDCNOFGG { static constexpr ::std::uintptr_t rva = 0x20E2C3C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "BLFHDCNOFGG"; using Fn = Fn_BLFHDCNOFGG; };
    ::System::Void BLFHDCNOFGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJIBCBFEGD_BLFHDCNOFGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJIBCBFEGD_BLFHDCNOFGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BLFHDCNOFGG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_FJMKAOHGMHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJMKAOHGMHH { static constexpr ::std::uintptr_t rva = 0x20E2C540u; static constexpr int slot = 18; static constexpr ::std::string_view name = "FJMKAOHGMHH"; using Fn = Fn_FJMKAOHGMHH; };
    ::System::Void FJMKAOHGMHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJIBCBFEGD_FJMKAOHGMHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJIBCBFEGD_FJMKAOHGMHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FJMKAOHGMHH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_MEAPBCFCFEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEAPBCFCFEO { static constexpr ::std::uintptr_t rva = 0x20E2C6D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "MEAPBCFCFEO"; using Fn = Fn_MEAPBCFCFEO; };
    ::System::Void MEAPBCFCFEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJIBCBFEGD_MEAPBCFCFEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJIBCBFEGD_MEAPBCFCFEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MEAPBCFCFEO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEJIBCBFEGD) == 0x58, "OEJIBCBFEGD size mismatch");
static_assert(offsetof(OEJIBCBFEGD, MCMCNCBEAAK) == 0x48, "OEJIBCBFEGD.MCMCNCBEAAK offset mismatch");
static_assert(offsetof(OEJIBCBFEGD, CJAMPECKNJE) == 0x50, "OEJIBCBFEGD.CJAMPECKNJE offset mismatch");
UNITYSDK_DIAG_POP
