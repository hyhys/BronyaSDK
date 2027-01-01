#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDLOMLFOIPK_CTOR_OFFSET UNITYSDK_OFFSET(0xBFFFB80)
#define JDLOMLFOIPK_JMBCNNMEGAE_OFFSET UNITYSDK_OFFSET(0xBFFF870)
#define JDLOMLFOIPK_FAEBNMMIADH_OFFSET UNITYSDK_OFFSET(0xBFFFA30)
#define JDLOMLFOIPK_IECFILHPBEF_OFFSET UNITYSDK_OFFSET(0xBFFF9C0)

namespace offsets {
struct JDLOMLFOIPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66891u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFFFB80u;
    static constexpr ::std::uintptr_t kRva_JMBCNNMEGAE = 0xBFFF870u;
    static constexpr int kSlot_JMBCNNMEGAE = 5;
    static constexpr ::std::uintptr_t kRva_FAEBNMMIADH = 0xBFFFA30u;
    static constexpr int kSlot_FAEBNMMIADH = 4;
    static constexpr ::std::uintptr_t kRva_IECFILHPBEF = 0xBFFF9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDLOMLFOIPK_TypeDefinitionIndex = 66891u;
#pragma pack(push, 1)
class JDLOMLFOIPK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFFFB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLOMLFOIPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLOMLFOIPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMBCNNMEGAE = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JMBCNNMEGAE { static constexpr ::std::uintptr_t rva = 0xBFFF870u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JMBCNNMEGAE"; using Fn = Fn_JMBCNNMEGAE; };
    ::System::Void JMBCNNMEGAE(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLOMLFOIPK_JMBCNNMEGAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLOMLFOIPK_JMBCNNMEGAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_JMBCNNMEGAE(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_FAEBNMMIADH = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FAEBNMMIADH { static constexpr ::std::uintptr_t rva = 0xBFFFA30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FAEBNMMIADH"; using Fn = Fn_FAEBNMMIADH; };
    ::System::Void FAEBNMMIADH(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLOMLFOIPK_FAEBNMMIADH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLOMLFOIPK_FAEBNMMIADH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FAEBNMMIADH(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_IECFILHPBEF = ::RPG::Client::PSManager* (*)(void*, const ::MethodInfo*);
    struct Hook_IECFILHPBEF { static constexpr ::std::uintptr_t rva = 0xBFFF9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECFILHPBEF"; using Fn = Fn_IECFILHPBEF; };
    ::RPG::Client::PSManager* IECFILHPBEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDLOMLFOIPK_IECFILHPBEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PSManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDLOMLFOIPK_IECFILHPBEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDLOMLFOIPK) == 0x10, "JDLOMLFOIPK size mismatch");
UNITYSDK_DIAG_POP
