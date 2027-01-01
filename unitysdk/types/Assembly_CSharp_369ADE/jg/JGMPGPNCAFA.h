#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGMPGPNCAFA_CTOR_OFFSET UNITYSDK_OFFSET(0xC09EEF0)
#define JGMPGPNCAFA_COMPARE_OFFSET UNITYSDK_OFFSET(0xC09EE20)
#define JGMPGPNCAFA_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xC09EE80)

namespace offsets {
struct JGMPGPNCAFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78542u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EMLNOINPICJ = 0x78C30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC09EEF0u;
    static constexpr ::std::uintptr_t kRva_Compare = 0xC09EE20u;
    static constexpr int kSlot_Compare = 4;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0xC09EE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGMPGPNCAFA_TypeDefinitionIndex = 78542u;
#pragma pack(push, 1)
class JGMPGPNCAFA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JGMPGPNCAFA** StaticGet_EMLNOINPICJ() noexcept {
        return reinterpret_cast<::JGMPGPNCAFA**>(::Il2CppClass::GetStaticFieldFromIndex(JGMPGPNCAFA_TypeDefinitionIndex, 0x78C30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC09EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMPGPNCAFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMPGPNCAFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::RPG::Client::BillboardShowType, ::RPG::Client::BillboardShowType, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0xC09EE20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::RPG::Client::BillboardShowType a1, ::RPG::Client::BillboardShowType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMPGPNCAFA_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::BillboardShowType, ::RPG::Client::BillboardShowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMPGPNCAFA_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::RPG::Client::BillboardShowType a1, ::RPG::Client::BillboardShowType a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GGBLHEHJBDO = ::JGMPGPNCAFA* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0xC09EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::JGMPGPNCAFA* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMPGPNCAFA_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JGMPGPNCAFA* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMPGPNCAFA_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGMPGPNCAFA) == 0x10, "JGMPGPNCAFA size mismatch");
UNITYSDK_DIAG_POP
