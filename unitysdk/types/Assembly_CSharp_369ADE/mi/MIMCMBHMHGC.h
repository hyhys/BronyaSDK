#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIMCMBHMHGC_CTOR_OFFSET UNITYSDK_OFFSET(0xC9A1FE0)
#define MIMCMBHMHGC_CKPJMJGIALP_OFFSET UNITYSDK_OFFSET(0xC9A1FF0)
#define MIMCMBHMHGC_OBOHLCENGHN_OFFSET UNITYSDK_OFFSET(0xC9A2120)
#define MIMCMBHMHGC_ECLNCAAHNKK_OFFSET UNITYSDK_OFFSET(0xC9A2300)
#define MIMCMBHMHGC_BNLGKNGELBE_OFFSET UNITYSDK_OFFSET(0xC9A29D0)

namespace offsets {
struct MIMCMBHMHGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81490u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9A1FE0u;
    static constexpr ::std::uintptr_t kRva_CKPJMJGIALP = 0xC9A1FF0u;
    static constexpr ::std::uintptr_t kRva_OBOHLCENGHN = 0xC9A2120u;
    static constexpr ::std::uintptr_t kRva_ECLNCAAHNKK = 0xC9A2300u;
    static constexpr ::std::uintptr_t kRva_BNLGKNGELBE = 0xC9A29D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIMCMBHMHGC_TypeDefinitionIndex = 81490u;
#pragma pack(push, 1)
class MIMCMBHMHGC : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9A1FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCMBHMHGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCMBHMHGC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKPJMJGIALP = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CKPJMJGIALP { static constexpr ::std::uintptr_t rva = 0xC9A1FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKPJMJGIALP"; using Fn = Fn_CKPJMJGIALP; };
    ::System::Void CKPJMJGIALP(::LPHINGPIEAJ* a1, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCMBHMHGC_CKPJMJGIALP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCMBHMHGC_CKPJMJGIALP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OBOHLCENGHN = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OBOHLCENGHN { static constexpr ::std::uintptr_t rva = 0xC9A2120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBOHLCENGHN"; using Fn = Fn_OBOHLCENGHN; };
    ::System::Void OBOHLCENGHN(::LPHINGPIEAJ* a1, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCMBHMHGC_OBOHLCENGHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCMBHMHGC_OBOHLCENGHN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ECLNCAAHNKK = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_ECLNCAAHNKK { static constexpr ::std::uintptr_t rva = 0xC9A2300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECLNCAAHNKK"; using Fn = Fn_ECLNCAAHNKK; };
    ::System::Boolean ECLNCAAHNKK(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCMBHMHGC_ECLNCAAHNKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCMBHMHGC_ECLNCAAHNKK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNLGKNGELBE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BNLGKNGELBE { static constexpr ::std::uintptr_t rva = 0xC9A29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNLGKNGELBE"; using Fn = Fn_BNLGKNGELBE; };
    ::System::Void BNLGKNGELBE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCMBHMHGC_BNLGKNGELBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCMBHMHGC_BNLGKNGELBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIMCMBHMHGC) == 0x18, "MIMCMBHMHGC size mismatch");
static_assert(offsetof(MIMCMBHMHGC, PDENFEFCAGN) == 0x10, "MIMCMBHMHGC.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
