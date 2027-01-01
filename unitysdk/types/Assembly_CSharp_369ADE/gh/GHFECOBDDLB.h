#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHFECOBDDLB_CTOR_OFFSET UNITYSDK_OFFSET(0x174A7940)
#define GHFECOBDDLB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174A79B0)
#define GHFECOBDDLB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x174A7AF0)
#define GHFECOBDDLB_JBJBMDKIJPH_OFFSET UNITYSDK_OFFSET(0x174A8400)
#define GHFECOBDDLB_KJBLCICJNBF_OFFSET UNITYSDK_OFFSET(0x174A8150)
#define GHFECOBDDLB_GDIIPHEEEBK_OFFSET UNITYSDK_OFFSET(0x174A7A00)

namespace offsets {
struct GHFECOBDDLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55264u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHOGJICDENK = 0x28u;
    static constexpr ::std::size_t kField_DHEOFFACDEK = 0x30u;
    static constexpr ::std::size_t kField_GNMAAGAIFPC = 0x34u;
    static constexpr ::std::size_t kField_OHOGFBCFFFN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174A7940u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174A79B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x174A7AF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_JBJBMDKIJPH = 0x174A8400u;
    static constexpr ::std::uintptr_t kRva_KJBLCICJNBF = 0x174A8150u;
    static constexpr ::std::uintptr_t kRva_GDIIPHEEEBK = 0x174A7A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHFECOBDDLB_TypeDefinitionIndex = 55264u;
#pragma pack(push, 1)
class GHFECOBDDLB : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::PHPFBBDLPNL__CILKEHEOHCP* AHOGJICDENK; // 0x28
    ::System::UInt32 DHEOFFACDEK; // 0x30
    ::System::Boolean GNMAAGAIFPC; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Int32 OHOGFBCFFFN; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NOLOGOCDLLO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174A7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::NOLOGOCDLLO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFECOBDDLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NOLOGOCDLLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFECOBDDLB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174A79B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFECOBDDLB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFECOBDDLB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x174A7AF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFECOBDDLB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFECOBDDLB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JBJBMDKIJPH = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JBJBMDKIJPH { static constexpr ::std::uintptr_t rva = 0x174A8400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBJBMDKIJPH"; using Fn = Fn_JBJBMDKIJPH; };
    ::System::Void JBJBMDKIJPH(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFECOBDDLB_JBJBMDKIJPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFECOBDDLB_JBJBMDKIJPH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KJBLCICJNBF = ::GBHFOGMDJPF* (*)(void*, const ::MethodInfo*);
    struct Hook_KJBLCICJNBF { static constexpr ::std::uintptr_t rva = 0x174A8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJBLCICJNBF"; using Fn = Fn_KJBLCICJNBF; };
    ::GBHFOGMDJPF* KJBLCICJNBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFECOBDDLB_KJBLCICJNBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GBHFOGMDJPF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFECOBDDLB_KJBLCICJNBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDIIPHEEEBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GDIIPHEEEBK { static constexpr ::std::uintptr_t rva = 0x174A7A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDIIPHEEEBK"; using Fn = Fn_GDIIPHEEEBK; };
    ::System::Void GDIIPHEEEBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHFECOBDDLB_GDIIPHEEEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHFECOBDDLB_GDIIPHEEEBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHFECOBDDLB) == 0x40, "GHFECOBDDLB size mismatch");
static_assert(offsetof(GHFECOBDDLB, AHOGJICDENK) == 0x28, "GHFECOBDDLB.AHOGJICDENK offset mismatch");
static_assert(offsetof(GHFECOBDDLB, DHEOFFACDEK) == 0x30, "GHFECOBDDLB.DHEOFFACDEK offset mismatch");
static_assert(offsetof(GHFECOBDDLB, GNMAAGAIFPC) == 0x34, "GHFECOBDDLB.GNMAAGAIFPC offset mismatch");
static_assert(offsetof(GHFECOBDDLB, OHOGFBCFFFN) == 0x38, "GHFECOBDDLB.OHOGFBCFFFN offset mismatch");
UNITYSDK_DIAG_POP
