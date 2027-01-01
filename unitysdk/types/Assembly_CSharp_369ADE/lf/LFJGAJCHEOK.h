#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ob/OBMAPDEEEBC.h"

#define LFJGAJCHEOK_CTOR_OFFSET UNITYSDK_OFFSET(0xC667E10)
#define LFJGAJCHEOK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC667DA0)
#define LFJGAJCHEOK_FEDODODLKHI_OFFSET UNITYSDK_OFFSET(0xC667E20)

namespace offsets {
struct LFJGAJCHEOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64975u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC667E10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC667DA0u;
    static constexpr ::std::uintptr_t kRva_FEDODODLKHI = 0xC667E20u;
    static constexpr int kSlot_FEDODODLKHI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFJGAJCHEOK_TypeDefinitionIndex = 64975u;
#pragma pack(push, 1)
class LFJGAJCHEOK : public ::OBMAPDEEEBC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC667E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFJGAJCHEOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFJGAJCHEOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LFJGAJCHEOK* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC667DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LFJGAJCHEOK* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFJGAJCHEOK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LFJGAJCHEOK* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFJGAJCHEOK_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FEDODODLKHI = ::System::Void (*)(void*, ::MDHABEDMBPM*, ::MJCABDDEGOE__JHGCBELDLKB*, const ::MethodInfo*);
    struct Hook_FEDODODLKHI { static constexpr ::std::uintptr_t rva = 0xC667E20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FEDODODLKHI"; using Fn = Fn_FEDODODLKHI; };
    ::System::Void FEDODODLKHI(::MDHABEDMBPM* a1, ::MJCABDDEGOE__JHGCBELDLKB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFJGAJCHEOK_FEDODODLKHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDHABEDMBPM*, ::MJCABDDEGOE__JHGCBELDLKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFJGAJCHEOK_FEDODODLKHI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FEDODODLKHI(::MDHABEDMBPM* a1, ::MJCABDDEGOE__JHGCBELDLKB* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFJGAJCHEOK) == 0x10, "LFJGAJCHEOK size mismatch");
UNITYSDK_DIAG_POP
