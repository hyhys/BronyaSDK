#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGAAAOGMIJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1774B9C0)
#define HGAAAOGMIJB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1774B9D0)
#define HGAAAOGMIJB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1774BAD0)
#define HGAAAOGMIJB_PJFKNFMDIDK_OFFSET UNITYSDK_OFFSET(0x1774BB70)
#define HGAAAOGMIJB_LFIFAIBEKFH_OFFSET UNITYSDK_OFFSET(0x1774BDA0)
#define HGAAAOGMIJB_OONBFNBCNDA_OFFSET UNITYSDK_OFFSET(0x1774C1B0)
#define HGAAAOGMIJB_APNMFDCHMDG_OFFSET UNITYSDK_OFFSET(0x1774BD50)

namespace offsets {
struct HGAAAOGMIJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70544u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LCLLBKAEOHN = 0x10u;
    static constexpr ::std::size_t kField_PFDKDELAJEC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1774B9C0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1774B9D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1774BAD0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PJFKNFMDIDK = 0x1774BB70u;
    static constexpr ::std::uintptr_t kRva_LFIFAIBEKFH = 0x1774BDA0u;
    static constexpr ::std::uintptr_t kRva_OONBFNBCNDA = 0x1774C1B0u;
    static constexpr ::std::uintptr_t kRva_APNMFDCHMDG = 0x1774BD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGAAAOGMIJB_TypeDefinitionIndex = 70544u;
#pragma pack(push, 1)
class HGAAAOGMIJB : public ::Il2CppObject {
public:
    using u_u_c = ::HGAAAOGMIJB__u_u_c;
    using u_u_c_u_DisplayClass4_0 = ::HGAAAOGMIJB__u_u_c_u_DisplayClass4_0;
    ::Il2CppList<::HFEOGNAMHCG*>* LCLLBKAEOHN; // 0x10
    ::System::Boolean PFDKDELAJEC; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1774B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGAAAOGMIJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGAAAOGMIJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HGAAAOGMIJB* (*)(::Il2CppList<::HFEOGNAMHCG*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1774B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HGAAAOGMIJB* BPLPBPMEODA(::Il2CppList<::HFEOGNAMHCG*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGAAAOGMIJB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGAAAOGMIJB* (*)(::Il2CppList<::HFEOGNAMHCG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGAAAOGMIJB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1774BAD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGAAAOGMIJB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGAAAOGMIJB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PJFKNFMDIDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJFKNFMDIDK { static constexpr ::std::uintptr_t rva = 0x1774BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJFKNFMDIDK"; using Fn = Fn_PJFKNFMDIDK; };
    ::System::Void PJFKNFMDIDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGAAAOGMIJB_PJFKNFMDIDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGAAAOGMIJB_PJFKNFMDIDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFIFAIBEKFH = ::Il2CppObject* (*)(void*, ::HFEOGNAMHCG*, const ::MethodInfo*);
    struct Hook_LFIFAIBEKFH { static constexpr ::std::uintptr_t rva = 0x1774BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFIFAIBEKFH"; using Fn = Fn_LFIFAIBEKFH; };
    ::Il2CppObject* LFIFAIBEKFH(::HFEOGNAMHCG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGAAAOGMIJB_LFIFAIBEKFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::HFEOGNAMHCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGAAAOGMIJB_LFIFAIBEKFH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OONBFNBCNDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OONBFNBCNDA { static constexpr ::std::uintptr_t rva = 0x1774C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OONBFNBCNDA"; using Fn = Fn_OONBFNBCNDA; };
    ::System::Void OONBFNBCNDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGAAAOGMIJB_OONBFNBCNDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGAAAOGMIJB_OONBFNBCNDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APNMFDCHMDG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_APNMFDCHMDG { static constexpr ::std::uintptr_t rva = 0x1774BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APNMFDCHMDG"; using Fn = Fn_APNMFDCHMDG; };
    ::System::Boolean APNMFDCHMDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGAAAOGMIJB_APNMFDCHMDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGAAAOGMIJB_APNMFDCHMDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGAAAOGMIJB) == 0x20, "HGAAAOGMIJB size mismatch");
static_assert(offsetof(HGAAAOGMIJB, LCLLBKAEOHN) == 0x10, "HGAAAOGMIJB.LCLLBKAEOHN offset mismatch");
static_assert(offsetof(HGAAAOGMIJB, PFDKDELAJEC) == 0x18, "HGAAAOGMIJB.PFDKDELAJEC offset mismatch");
UNITYSDK_DIAG_POP
