#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNDPPEDGDGK_CTOR_OFFSET UNITYSDK_OFFSET(0xC7A5ED0)
#define LNDPPEDGDGK_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0xC7A56A0)
#define LNDPPEDGDGK_EHADKENNBNN_OFFSET UNITYSDK_OFFSET(0xC7A5C90)
#define LNDPPEDGDGK_LACCNHPILGH_OFFSET UNITYSDK_OFFSET(0xC7A5D60)
#define LNDPPEDGDGK_KGJAMKFPOAB_OFFSET UNITYSDK_OFFSET(0xC7A5DF0)
#define LNDPPEDGDGK_LGLHEBBDLJF_OFFSET UNITYSDK_OFFSET(0xC7A5E50)
#define LNDPPEDGDGK_SHOWUNTILCOVERED_B_1_0_OFFSET UNITYSDK_OFFSET(0xC7A5EE0)

namespace offsets {
struct LNDPPEDGDGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78359u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBDGFLPGFJE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7A5ED0u;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK = 0xC7A56A0u;
    static constexpr int kSlot_DMKJAJLNEBK = 4;
    static constexpr ::std::uintptr_t kRva_EHADKENNBNN = 0xC7A5C90u;
    static constexpr int kSlot_EHADKENNBNN = 5;
    static constexpr ::std::uintptr_t kRva_LACCNHPILGH = 0xC7A5D60u;
    static constexpr int kSlot_LACCNHPILGH = 6;
    static constexpr ::std::uintptr_t kRva_KGJAMKFPOAB = 0xC7A5DF0u;
    static constexpr int kSlot_KGJAMKFPOAB = 7;
    static constexpr ::std::uintptr_t kRva_LGLHEBBDLJF = 0xC7A5E50u;
    static constexpr ::std::uintptr_t kRva_m_ShowUntilCovered_b_u_1_0 = 0xC7A5EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNDPPEDGDGK_TypeDefinitionIndex = 78359u;
#pragma pack(push, 1)
class LNDPPEDGDGK : public ::Il2CppObject {
public:
    using GFHHHONNANG = ::LNDPPEDGDGK__GFHHHONNANG;
    using u_u_c_u_DisplayClass0_0 = ::LNDPPEDGDGK__u_u_c_u_DisplayClass0_0;
    ::LNDPPEDGDGK__GFHHHONNANG* HBDGFLPGFJE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7A5ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDPPEDGDGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDPPEDGDGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMKJAJLNEBK = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK { static constexpr ::std::uintptr_t rva = 0xC7A56A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK; };
    ::RPG::Client::Promises::IPromise* DMKJAJLNEBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDPPEDGDGK_DMKJAJLNEBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDPPEDGDGK_DMKJAJLNEBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_DMKJAJLNEBK() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EHADKENNBNN = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_EHADKENNBNN { static constexpr ::std::uintptr_t rva = 0xC7A5C90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EHADKENNBNN"; using Fn = Fn_EHADKENNBNN; };
    ::RPG::Client::Promises::IPromise* EHADKENNBNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDPPEDGDGK_EHADKENNBNN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDPPEDGDGK_EHADKENNBNN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_EHADKENNBNN() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LACCNHPILGH = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_LACCNHPILGH { static constexpr ::std::uintptr_t rva = 0xC7A5D60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LACCNHPILGH"; using Fn = Fn_LACCNHPILGH; };
    ::RPG::Client::Promises::IPromise* LACCNHPILGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDPPEDGDGK_LACCNHPILGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDPPEDGDGK_LACCNHPILGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_LACCNHPILGH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KGJAMKFPOAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGJAMKFPOAB { static constexpr ::std::uintptr_t rva = 0xC7A5DF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KGJAMKFPOAB"; using Fn = Fn_KGJAMKFPOAB; };
    ::System::Void KGJAMKFPOAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDPPEDGDGK_KGJAMKFPOAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDPPEDGDGK_KGJAMKFPOAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KGJAMKFPOAB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LGLHEBBDLJF = ::System::Boolean (*)(void*, ::LNDPPEDGDGK__GFHHHONNANG*, const ::MethodInfo*);
    struct Hook_LGLHEBBDLJF { static constexpr ::std::uintptr_t rva = 0xC7A5E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGLHEBBDLJF"; using Fn = Fn_LGLHEBBDLJF; };
    ::System::Boolean LGLHEBBDLJF(::LNDPPEDGDGK__GFHHHONNANG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDPPEDGDGK_LGLHEBBDLJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LNDPPEDGDGK__GFHHHONNANG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDPPEDGDGK_LGLHEBBDLJF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowUntilCovered_b_u_1_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowUntilCovered_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xC7A5EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowUntilCovered>b__1_0"; using Fn = Fn_m_ShowUntilCovered_b_u_1_0; };
    ::RPG::Client::Promises::IPromise* m_ShowUntilCovered_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNDPPEDGDGK_SHOWUNTILCOVERED_B_1_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNDPPEDGDGK_SHOWUNTILCOVERED_B_1_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNDPPEDGDGK) == 0x18, "LNDPPEDGDGK size mismatch");
static_assert(offsetof(LNDPPEDGDGK, HBDGFLPGFJE) == 0x10, "LNDPPEDGDGK.HBDGFLPGFJE offset mismatch");
UNITYSDK_DIAG_POP
