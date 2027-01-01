#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hl/HLGICBNPGOO.h"

#define EFMJOHDIDKK_CTOR_OFFSET UNITYSDK_OFFSET(0x162F8CC0)
#define EFMJOHDIDKK_COMPARE_OFFSET UNITYSDK_OFFSET(0x162F8AE0)
#define EFMJOHDIDKK_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0x162F8C50)
#define EFMJOHDIDKK_EKDIGFGDHOO_OFFSET UNITYSDK_OFFSET(0x162F8BB0)

namespace offsets {
struct EFMJOHDIDKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59521u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FLMODBLFAGD = 0x6E110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162F8CC0u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x162F8AE0u;
    static constexpr int kSlot_Compare = 6;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0x162F8C50u;
    static constexpr ::std::uintptr_t kRva_EKDIGFGDHOO = 0x162F8BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFMJOHDIDKK_TypeDefinitionIndex = 59521u;
#pragma pack(push, 1)
class EFMJOHDIDKK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EFMJOHDIDKK** StaticGet_FLMODBLFAGD() noexcept {
        return reinterpret_cast<::EFMJOHDIDKK**>(::Il2CppClass::GetStaticFieldFromIndex(EFMJOHDIDKK_TypeDefinitionIndex, 0x6E110u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162F8CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMJOHDIDKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMJOHDIDKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::HLGICBNPGOO, ::HLGICBNPGOO, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x162F8AE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::HLGICBNPGOO a1, ::HLGICBNPGOO a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMJOHDIDKK_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HLGICBNPGOO, ::HLGICBNPGOO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMJOHDIDKK_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::HLGICBNPGOO a1, ::HLGICBNPGOO a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GGBLHEHJBDO = ::EFMJOHDIDKK* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0x162F8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::EFMJOHDIDKK* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMJOHDIDKK_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFMJOHDIDKK* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMJOHDIDKK_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EKDIGFGDHOO = ::RPG::GameCore::BillboardIconConfigRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EKDIGFGDHOO { static constexpr ::std::uintptr_t rva = 0x162F8BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKDIGFGDHOO"; using Fn = Fn_EKDIGFGDHOO; };
    ::RPG::GameCore::BillboardIconConfigRow* EKDIGFGDHOO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMJOHDIDKK_EKDIGFGDHOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BillboardIconConfigRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMJOHDIDKK_EKDIGFGDHOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
