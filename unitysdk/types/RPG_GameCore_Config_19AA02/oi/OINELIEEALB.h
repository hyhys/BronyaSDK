#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OINELIEEALB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F3253E0)
#define OINELIEEALB_HCFINLKPIHL_OFFSET UNITYSDK_OFFSET(0x1F324EE0)
#define OINELIEEALB_PPINHELIKIM_OFFSET UNITYSDK_OFFSET(0x1F324F50)
#define OINELIEEALB_NEKBPPIDBFP_OFFSET UNITYSDK_OFFSET(0x1F325120)

namespace offsets {
struct OINELIEEALB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25984u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EGCPIFFAFPC = 0x50F30u;
    static constexpr ::std::uint32_t kStatic_PMAPIEMDKKA = 0x50F38u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F3253E0u;
    static constexpr ::std::uintptr_t kRva_HCFINLKPIHL = 0x1F324EE0u;
    static constexpr ::std::uintptr_t kRva_PPINHELIKIM = 0x1F324F50u;
    static constexpr ::std::uintptr_t kRva_NEKBPPIDBFP = 0x1F325120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OINELIEEALB_TypeDefinitionIndex = 25984u;
#pragma pack(push, 1)
class OINELIEEALB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::HoyoTagNodeInfo*>** StaticGet_EGCPIFFAFPC() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::RPG::GameCore::HoyoTagNodeInfo*>**>(::Il2CppClass::GetStaticFieldFromIndex(OINELIEEALB_TypeDefinitionIndex, 0x50F30u));
    }
    [[nodiscard]] static ::RPG::GameCore::HoyoTagInfo** StaticGet_PMAPIEMDKKA() noexcept {
        return reinterpret_cast<::RPG::GameCore::HoyoTagInfo**>(::Il2CppClass::GetStaticFieldFromIndex(OINELIEEALB_TypeDefinitionIndex, 0x50F38u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F3253E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OINELIEEALB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OINELIEEALB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HCFINLKPIHL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HCFINLKPIHL { static constexpr ::std::uintptr_t rva = 0x1F324EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFINLKPIHL"; using Fn = Fn_HCFINLKPIHL; };
    static ::System::Void HCFINLKPIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OINELIEEALB_HCFINLKPIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OINELIEEALB_HCFINLKPIHL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PPINHELIKIM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PPINHELIKIM { static constexpr ::std::uintptr_t rva = 0x1F324F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPINHELIKIM"; using Fn = Fn_PPINHELIKIM; };
    static ::System::Void PPINHELIKIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OINELIEEALB_PPINHELIKIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OINELIEEALB_PPINHELIKIM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NEKBPPIDBFP = ::RPG::GameCore::HoyoTagNodeInfo* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NEKBPPIDBFP { static constexpr ::std::uintptr_t rva = 0x1F325120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEKBPPIDBFP"; using Fn = Fn_NEKBPPIDBFP; };
    static ::RPG::GameCore::HoyoTagNodeInfo* NEKBPPIDBFP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OINELIEEALB_NEKBPPIDBFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HoyoTagNodeInfo* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OINELIEEALB_NEKBPPIDBFP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OINELIEEALB) == 0x10, "OINELIEEALB size mismatch");
UNITYSDK_DIAG_POP
