#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCOLILMNDHE_CTOR_OFFSET UNITYSDK_OFFSET(0xCE93D00)
#define OCOLILMNDHE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCE93E50)
#define OCOLILMNDHE_KLDPIEICGEA_OFFSET UNITYSDK_OFFSET(0xCE93D70)
#define OCOLILMNDHE_AAGDDGGALHE_OFFSET UNITYSDK_OFFSET(0xCE93ED0)
#define OCOLILMNDHE_NLEDGAMJKMG_OFFSET UNITYSDK_OFFSET(0xCE943A0)

namespace offsets {
struct OCOLILMNDHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67735u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHFJFEMKMAD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE93D00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCE93E50u;
    static constexpr ::std::uintptr_t kRva_KLDPIEICGEA = 0xCE93D70u;
    static constexpr ::std::uintptr_t kRva_AAGDDGGALHE = 0xCE93ED0u;
    static constexpr ::std::uintptr_t kRva_NLEDGAMJKMG = 0xCE943A0u;
    static constexpr int kSlot_NLEDGAMJKMG = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCOLILMNDHE_TypeDefinitionIndex = 67735u;
#pragma pack(push, 1)
class OCOLILMNDHE : public ::Il2CppObject {
public:
    ::Il2CppList<::PBFNHHEBGAI*>* KHFJFEMKMAD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE93D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOLILMNDHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOLILMNDHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCE93E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOLILMNDHE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOLILMNDHE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KLDPIEICGEA = ::System::Void (*)(void*, ::PBFNHHEBGAI*, const ::MethodInfo*);
    struct Hook_KLDPIEICGEA { static constexpr ::std::uintptr_t rva = 0xCE93D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLDPIEICGEA"; using Fn = Fn_KLDPIEICGEA; };
    ::System::Void KLDPIEICGEA(::PBFNHHEBGAI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOLILMNDHE_KLDPIEICGEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBFNHHEBGAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOLILMNDHE_KLDPIEICGEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAGDDGGALHE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AAGDDGGALHE { static constexpr ::std::uintptr_t rva = 0xCE93ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAGDDGGALHE"; using Fn = Fn_AAGDDGGALHE; };
    ::System::Void AAGDDGGALHE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOLILMNDHE_AAGDDGGALHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOLILMNDHE_AAGDDGGALHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLEDGAMJKMG = ::Il2CppList<::System::String*>* (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_NLEDGAMJKMG { static constexpr ::std::uintptr_t rva = 0xCE943A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NLEDGAMJKMG"; using Fn = Fn_NLEDGAMJKMG; };
    ::Il2CppList<::System::String*>* NLEDGAMJKMG(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCOLILMNDHE_NLEDGAMJKMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCOLILMNDHE_NLEDGAMJKMG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::System::String*>* CallVirtual_NLEDGAMJKMG(::RPG::Client::GridFightEquipItemData* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCOLILMNDHE) == 0x18, "OCOLILMNDHE size mismatch");
static_assert(offsetof(OCOLILMNDHE, KHFJFEMKMAD) == 0x10, "OCOLILMNDHE.KHFJFEMKMAD offset mismatch");
UNITYSDK_DIAG_POP
