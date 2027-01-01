#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGPLAOOIBCO_CTOR_OFFSET UNITYSDK_OFFSET(0xBD79730)
#define IGPLAOOIBCO_CCTOR_OFFSET UNITYSDK_OFFSET(0xBD798B0)
#define IGPLAOOIBCO_NLEDGAMJKMG_OFFSET UNITYSDK_OFFSET(0xBD79740)

namespace offsets {
struct IGPLAOOIBCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67760u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x20060u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD79730u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBD798B0u;
    static constexpr ::std::uintptr_t kRva_NLEDGAMJKMG = 0xBD79740u;
    static constexpr int kSlot_NLEDGAMJKMG = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGPLAOOIBCO_TypeDefinitionIndex = 67760u;
#pragma pack(push, 1)
class IGPLAOOIBCO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::IGPLAOOIBCO** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::IGPLAOOIBCO**>(::Il2CppClass::GetStaticFieldFromIndex(IGPLAOOIBCO_TypeDefinitionIndex, 0x20060u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD79730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGPLAOOIBCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGPLAOOIBCO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBD798B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGPLAOOIBCO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGPLAOOIBCO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NLEDGAMJKMG = ::Il2CppList<::System::String*>* (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_NLEDGAMJKMG { static constexpr ::std::uintptr_t rva = 0xBD79740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NLEDGAMJKMG"; using Fn = Fn_NLEDGAMJKMG; };
    ::Il2CppList<::System::String*>* NLEDGAMJKMG(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGPLAOOIBCO_NLEDGAMJKMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGPLAOOIBCO_NLEDGAMJKMG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::System::String*>* CallVirtual_NLEDGAMJKMG(::RPG::Client::GridFightEquipItemData* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGPLAOOIBCO) == 0x10, "IGPLAOOIBCO size mismatch");
UNITYSDK_DIAG_POP
