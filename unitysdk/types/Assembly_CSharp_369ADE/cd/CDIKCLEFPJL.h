#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDIKCLEFPJL_CTOR_OFFSET UNITYSDK_OFFSET(0xDAF0120)
#define CDIKCLEFPJL_DCFAKMPMNFJ_OFFSET UNITYSDK_OFFSET(0xDAF0160)
#define CDIKCLEFPJL_LKFNNODKIIN_OFFSET UNITYSDK_OFFSET(0xDAF0500)

namespace offsets {
struct CDIKCLEFPJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68701u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMMNHJPNINN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAF0120u;
    static constexpr ::std::uintptr_t kRva_DCFAKMPMNFJ = 0xDAF0160u;
    static constexpr int kSlot_DCFAKMPMNFJ = 4;
    static constexpr ::std::uintptr_t kRva_LKFNNODKIIN = 0xDAF0500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDIKCLEFPJL_TypeDefinitionIndex = 68701u;
#pragma pack(push, 1)
class CDIKCLEFPJL : public ::Il2CppObject {
public:
    ::EDEHCKDJFAF* FMMNHJPNINN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAF0120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIKCLEFPJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIKCLEFPJL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCFAKMPMNFJ = ::Il2CppList<::NHPAANINLPK*>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_DCFAKMPMNFJ { static constexpr ::std::uintptr_t rva = 0xDAF0160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DCFAKMPMNFJ"; using Fn = Fn_DCFAKMPMNFJ; };
    ::Il2CppList<::NHPAANINLPK*>* DCFAKMPMNFJ(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIKCLEFPJL_DCFAKMPMNFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NHPAANINLPK*>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIKCLEFPJL_DCFAKMPMNFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::NHPAANINLPK*>* CallVirtual_DCFAKMPMNFJ(::RPG::AvatarSystem::IAvatar* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::NHPAANINLPK*>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LKFNNODKIIN = ::System::Int32 (*)(void*, ::NHPAANINLPK*, ::NHPAANINLPK*, const ::MethodInfo*);
    struct Hook_LKFNNODKIIN { static constexpr ::std::uintptr_t rva = 0xDAF0500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKFNNODKIIN"; using Fn = Fn_LKFNNODKIIN; };
    ::System::Int32 LKFNNODKIIN(::NHPAANINLPK* a1, ::NHPAANINLPK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIKCLEFPJL_LKFNNODKIIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::NHPAANINLPK*, ::NHPAANINLPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIKCLEFPJL_LKFNNODKIIN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDIKCLEFPJL) == 0x18, "CDIKCLEFPJL size mismatch");
static_assert(offsetof(CDIKCLEFPJL, FMMNHJPNINN) == 0x10, "CDIKCLEFPJL.FMMNHJPNINN offset mismatch");
UNITYSDK_DIAG_POP
