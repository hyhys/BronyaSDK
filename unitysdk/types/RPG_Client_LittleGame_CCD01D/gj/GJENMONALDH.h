#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJENMONALDH_ILKNMCEPEMC_OFFSET UNITYSDK_OFFSET(0x1EAE4810)
#define GJENMONALDH_NPNHKDDPNKC_OFFSET UNITYSDK_OFFSET(0x1EAE48D0)
#define GJENMONALDH_FFHMEFKCKID_OFFSET UNITYSDK_OFFSET(0x1EAE4A10)
#define GJENMONALDH_AJECIGMHHAM_OFFSET UNITYSDK_OFFSET(0x1EAE4B60)
#define GJENMONALDH_ONOMIHEBBIA_OFFSET UNITYSDK_OFFSET(0x1EAE4CB0)

namespace offsets {
struct GJENMONALDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44396u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ILKNMCEPEMC = 0x1EAE4810u;
    static constexpr ::std::uintptr_t kRva_NPNHKDDPNKC = 0x1EAE48D0u;
    static constexpr ::std::uintptr_t kRva_FFHMEFKCKID = 0x1EAE4A10u;
    static constexpr ::std::uintptr_t kRva_AJECIGMHHAM = 0x1EAE4B60u;
    static constexpr ::std::uintptr_t kRva_ONOMIHEBBIA = 0x1EAE4CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJENMONALDH_TypeDefinitionIndex = 44396u;
#pragma pack(push, 1)
class GJENMONALDH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ILKNMCEPEMC = ::AKIGLDOIJPH* (*)(::HEHHCNHDPLG*, const ::MethodInfo*);
    struct Hook_ILKNMCEPEMC { static constexpr ::std::uintptr_t rva = 0x1EAE4810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILKNMCEPEMC"; using Fn = Fn_ILKNMCEPEMC; };
    static ::AKIGLDOIJPH* ILKNMCEPEMC(::HEHHCNHDPLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJENMONALDH_ILKNMCEPEMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKIGLDOIJPH* (*)(::HEHHCNHDPLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJENMONALDH_ILKNMCEPEMC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NPNHKDDPNKC = ::System::Boolean (*)(::HEHHCNHDPLG*, const ::MethodInfo*);
    struct Hook_NPNHKDDPNKC { static constexpr ::std::uintptr_t rva = 0x1EAE48D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPNHKDDPNKC"; using Fn = Fn_NPNHKDDPNKC; };
    static ::System::Boolean NPNHKDDPNKC(::HEHHCNHDPLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJENMONALDH_NPNHKDDPNKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HEHHCNHDPLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJENMONALDH_NPNHKDDPNKC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FFHMEFKCKID = ::System::Void (*)(::HEHHCNHDPLG*, ::RPG::GameCore::FiveDimChestConfig*, ::System::Boolean, ::System::Int32, ::RPG::GameCore::FiveDimChestState, ::System::String*, const ::MethodInfo*);
    struct Hook_FFHMEFKCKID { static constexpr ::std::uintptr_t rva = 0x1EAE4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFHMEFKCKID"; using Fn = Fn_FFHMEFKCKID; };
    static ::System::Void FFHMEFKCKID(::HEHHCNHDPLG* a1, ::RPG::GameCore::FiveDimChestConfig* a2, ::System::Boolean a3, ::System::Int32 a4, ::RPG::GameCore::FiveDimChestState a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJENMONALDH_FFHMEFKCKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HEHHCNHDPLG*, ::RPG::GameCore::FiveDimChestConfig*, ::System::Boolean, ::System::Int32, ::RPG::GameCore::FiveDimChestState, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJENMONALDH_FFHMEFKCKID_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_AJECIGMHHAM = ::System::Void (*)(::HEHHCNHDPLG*, ::RPG::GameCore::FiveDimChestConfig*, ::System::Boolean, ::System::Int32, ::RPG::GameCore::FiveDimChestState, ::System::String*, const ::MethodInfo*);
    struct Hook_AJECIGMHHAM { static constexpr ::std::uintptr_t rva = 0x1EAE4B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJECIGMHHAM"; using Fn = Fn_AJECIGMHHAM; };
    static ::System::Void AJECIGMHHAM(::HEHHCNHDPLG* a1, ::RPG::GameCore::FiveDimChestConfig* a2, ::System::Boolean a3, ::System::Int32 a4, ::RPG::GameCore::FiveDimChestState a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJENMONALDH_AJECIGMHHAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HEHHCNHDPLG*, ::RPG::GameCore::FiveDimChestConfig*, ::System::Boolean, ::System::Int32, ::RPG::GameCore::FiveDimChestState, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJENMONALDH_AJECIGMHHAM_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ONOMIHEBBIA = ::System::Void (*)(::HEHHCNHDPLG*, const ::MethodInfo*);
    struct Hook_ONOMIHEBBIA { static constexpr ::std::uintptr_t rva = 0x1EAE4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONOMIHEBBIA"; using Fn = Fn_ONOMIHEBBIA; };
    static ::System::Void ONOMIHEBBIA(::HEHHCNHDPLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJENMONALDH_ONOMIHEBBIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HEHHCNHDPLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJENMONALDH_ONOMIHEBBIA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJENMONALDH) == 0x10, "GJENMONALDH size mismatch");
UNITYSDK_DIAG_POP
