#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGNCAKHDGFF_CTOR_OFFSET UNITYSDK_OFFSET(0xC09EF00)
#define JGNCAKHDGFF_CCTOR_OFFSET UNITYSDK_OFFSET(0xC09FAC0)
#define JGNCAKHDGFF_ABGHHBNCNLL_OFFSET UNITYSDK_OFFSET(0xC09EF10)
#define JGNCAKHDGFF_KJGCKNKBJNF_OFFSET UNITYSDK_OFFSET(0xC09F7A0)
#define JGNCAKHDGFF_HNJMJIJBINN_OFFSET UNITYSDK_OFFSET(0xC09F120)
#define JGNCAKHDGFF_EDGFJNLCLPJ_OFFSET UNITYSDK_OFFSET(0xC09F830)

namespace offsets {
struct JGNCAKHDGFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67761u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x2DA0u;
    static constexpr ::std::uint32_t kStatic_DBEFEPBMBAK = 0x2DA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC09EF00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC09FAC0u;
    static constexpr ::std::uintptr_t kRva_ABGHHBNCNLL = 0xC09EF10u;
    static constexpr int kSlot_ABGHHBNCNLL = 4;
    static constexpr ::std::uintptr_t kRva_KJGCKNKBJNF = 0xC09F7A0u;
    static constexpr ::std::uintptr_t kRva_HNJMJIJBINN = 0xC09F120u;
    static constexpr ::std::uintptr_t kRva_EDGFJNLCLPJ = 0xC09F830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGNCAKHDGFF_TypeDefinitionIndex = 67761u;
#pragma pack(push, 1)
class JGNCAKHDGFF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JGNCAKHDGFF** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::JGNCAKHDGFF**>(::Il2CppClass::GetStaticFieldFromIndex(JGNCAKHDGFF_TypeDefinitionIndex, 0x2DA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_DBEFEPBMBAK() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JGNCAKHDGFF_TypeDefinitionIndex, 0x2DA8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC09EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNCAKHDGFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNCAKHDGFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC09FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNCAKHDGFF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNCAKHDGFF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ABGHHBNCNLL = ::RPG::Client::GridFightItemFrameInfo* (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_ABGHHBNCNLL { static constexpr ::std::uintptr_t rva = 0xC09EF10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABGHHBNCNLL"; using Fn = Fn_ABGHHBNCNLL; };
    ::RPG::Client::GridFightItemFrameInfo* ABGHHBNCNLL(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNCAKHDGFF_ABGHHBNCNLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemFrameInfo* (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNCAKHDGFF_ABGHHBNCNLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightItemFrameInfo* CallVirtual_ABGHHBNCNLL(::RPG::Client::GridFightEquipItemData* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightItemFrameInfo*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KJGCKNKBJNF = ::RPG::Client::GridFightItemFrameInfo* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KJGCKNKBJNF { static constexpr ::std::uintptr_t rva = 0xC09F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJGCKNKBJNF"; using Fn = Fn_KJGCKNKBJNF; };
    static ::RPG::Client::GridFightItemFrameInfo* KJGCKNKBJNF(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNCAKHDGFF_KJGCKNKBJNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemFrameInfo* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNCAKHDGFF_KJGCKNKBJNF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HNJMJIJBINN = ::RPG::Client::GridFightItemFrameInfo* (*)(::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_HNJMJIJBINN { static constexpr ::std::uintptr_t rva = 0xC09F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNJMJIJBINN"; using Fn = Fn_HNJMJIJBINN; };
    static ::RPG::Client::GridFightItemFrameInfo* HNJMJIJBINN(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNCAKHDGFF_HNJMJIJBINN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemFrameInfo* (*)(::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNCAKHDGFF_HNJMJIJBINN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EDGFJNLCLPJ = ::RPG::Client::GridFightEquipItemData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EDGFJNLCLPJ { static constexpr ::std::uintptr_t rva = 0xC09F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDGFJNLCLPJ"; using Fn = Fn_EDGFJNLCLPJ; };
    static ::RPG::Client::GridFightEquipItemData* EDGFJNLCLPJ(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGNCAKHDGFF_EDGFJNLCLPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGNCAKHDGFF_EDGFJNLCLPJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGNCAKHDGFF) == 0x10, "JGNCAKHDGFF size mismatch");
UNITYSDK_DIAG_POP
