#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define KJICHABELAK_CTOR_OFFSET UNITYSDK_OFFSET(0xC3E9F40)
#define KJICHABELAK_CCTOR_OFFSET UNITYSDK_OFFSET(0xC3E9F70)
#define KJICHABELAK_ONBIND_OFFSET UNITYSDK_OFFSET(0xC3E9880)
#define KJICHABELAK_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC3E9C30)
#define KJICHABELAK_ILMJEDIEECG_OFFSET UNITYSDK_OFFSET(0xC3E9E00)
#define KJICHABELAK_OPFCNGLLCJO_OFFSET UNITYSDK_OFFSET(0xC3E9EA0)

namespace offsets {
struct KJICHABELAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74762u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDEECCDMIAG = 0x68u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x70u;
    static constexpr ::std::size_t kField_NPLDBMIFBOF = 0x78u;
    static constexpr ::std::size_t kField_MADHMFCPODL = 0x80u;
    static constexpr ::std::size_t kField_GBFKFBCCLKK = 0x88u;
    static constexpr ::std::size_t kField_FMHBPPEKCBG = 0x90u;
    static constexpr ::std::size_t kField_MHFPCIJLJOJ = 0x98u;
    static constexpr ::std::size_t kField_EJNMGLJJEOO = 0xA0u;
    static constexpr ::std::uint32_t kStatic_PLGAAIAIPGD = 0xD650u;
    static constexpr ::std::uint32_t kStatic_DPJINPBAFEE = 0xD654u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3E9F40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC3E9F70u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC3E9880u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC3E9C30u;
    static constexpr ::std::uintptr_t kRva_ILMJEDIEECG = 0xC3E9E00u;
    static constexpr ::std::uintptr_t kRva_OPFCNGLLCJO = 0xC3E9EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJICHABELAK_TypeDefinitionIndex = 74762u;
#pragma pack(push, 1)
class KJICHABELAK : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Text* BDEECCDMIAG; // 0x68
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x70
    ::UnityEngine::UI::Text* NPLDBMIFBOF; // 0x78
    ::UnityEngine::Transform* MADHMFCPODL; // 0x80
    ::UnityEngine::UI::Text* GBFKFBCCLKK; // 0x88
    ::UnityEngine::UI::Text* FMHBPPEKCBG; // 0x90
    ::UnityEngine::UI::Text* MHFPCIJLJOJ; // 0x98
    ::System::UInt32 EJNMGLJJEOO; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_PLGAAIAIPGD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KJICHABELAK_TypeDefinitionIndex, 0xD650u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DPJINPBAFEE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KJICHABELAK_TypeDefinitionIndex, 0xD654u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3E9F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJICHABELAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJICHABELAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC3E9F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJICHABELAK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJICHABELAK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC3E9880u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJICHABELAK_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJICHABELAK_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::FIIFBBCPKAL*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC3E9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::FIIFBBCPKAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJICHABELAK_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FIIFBBCPKAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJICHABELAK_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILMJEDIEECG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ILMJEDIEECG { static constexpr ::std::uintptr_t rva = 0xC3E9E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILMJEDIEECG"; using Fn = Fn_ILMJEDIEECG; };
    ::System::Void ILMJEDIEECG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJICHABELAK_ILMJEDIEECG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJICHABELAK_ILMJEDIEECG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPFCNGLLCJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPFCNGLLCJO { static constexpr ::std::uintptr_t rva = 0xC3E9EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPFCNGLLCJO"; using Fn = Fn_OPFCNGLLCJO; };
    ::System::Void OPFCNGLLCJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJICHABELAK_OPFCNGLLCJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJICHABELAK_OPFCNGLLCJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJICHABELAK) == 0xA8, "KJICHABELAK size mismatch");
static_assert(offsetof(KJICHABELAK, BDEECCDMIAG) == 0x68, "KJICHABELAK.BDEECCDMIAG offset mismatch");
static_assert(offsetof(KJICHABELAK, APPGGMLEPLN) == 0x70, "KJICHABELAK.APPGGMLEPLN offset mismatch");
static_assert(offsetof(KJICHABELAK, NPLDBMIFBOF) == 0x78, "KJICHABELAK.NPLDBMIFBOF offset mismatch");
static_assert(offsetof(KJICHABELAK, MADHMFCPODL) == 0x80, "KJICHABELAK.MADHMFCPODL offset mismatch");
static_assert(offsetof(KJICHABELAK, GBFKFBCCLKK) == 0x88, "KJICHABELAK.GBFKFBCCLKK offset mismatch");
static_assert(offsetof(KJICHABELAK, FMHBPPEKCBG) == 0x90, "KJICHABELAK.FMHBPPEKCBG offset mismatch");
static_assert(offsetof(KJICHABELAK, MHFPCIJLJOJ) == 0x98, "KJICHABELAK.MHFPCIJLJOJ offset mismatch");
static_assert(offsetof(KJICHABELAK, EJNMGLJJEOO) == 0xA0, "KJICHABELAK.EJNMGLJJEOO offset mismatch");
UNITYSDK_DIAG_POP
