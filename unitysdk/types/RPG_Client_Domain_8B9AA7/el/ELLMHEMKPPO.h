#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELLMHEMKPPO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E503B40)
#define ELLMHEMKPPO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E514AA0)
#define ELLMHEMKPPO_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E514A90)
#define ELLMHEMKPPO_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0x1E514B60)
#define ELLMHEMKPPO_OBHHNAKALGL_OFFSET UNITYSDK_OFFSET(0x1E514BB0)
#define ELLMHEMKPPO_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0x1E503DE0)
#define ELLMHEMKPPO_LCJMKJPECAP_OFFSET_2 UNITYSDK_OFFSET(0x1E503C10)
#define ELLMHEMKPPO_LCJMKJPECAP_OFFSET_3 UNITYSDK_OFFSET(0x1E514BF0)
#define ELLMHEMKPPO_NEIEJIMGOMG_OFFSET UNITYSDK_OFFSET(0x1E514CC0)
#define ELLMHEMKPPO_NEIEJIMGOMG_OFFSET_2 UNITYSDK_OFFSET(0x1E514EA0)
#define ELLMHEMKPPO_CONTAINS_B_9_0_OFFSET UNITYSDK_OFFSET(0x1E515430)

namespace offsets {
struct ELLMHEMKPPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43363u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCBNPJLLDIH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E503B40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E514AA0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E514A90u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0x1E514B60u;
    static constexpr int kSlot_HIDEJDELEEB = 4;
    static constexpr ::std::uintptr_t kRva_OBHHNAKALGL = 0x1E514BB0u;
    static constexpr int kSlot_OBHHNAKALGL = 5;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0x1E503DE0u;
    static constexpr int kSlot_LCJMKJPECAP = 6;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP_2 = 0x1E503C10u;
    static constexpr int kSlot_LCJMKJPECAP_2 = 7;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP_3 = 0x1E514BF0u;
    static constexpr int kSlot_LCJMKJPECAP_3 = 8;
    static constexpr ::std::uintptr_t kRva_NEIEJIMGOMG = 0x1E514CC0u;
    static constexpr int kSlot_NEIEJIMGOMG = 9;
    static constexpr ::std::uintptr_t kRva_NEIEJIMGOMG_2 = 0x1E514EA0u;
    static constexpr int kSlot_NEIEJIMGOMG_2 = 10;
    static constexpr ::std::uintptr_t kRva_m_Contains_b_u_9_0 = 0x1E515430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELLMHEMKPPO_TypeDefinitionIndex = 43363u;
#pragma pack(push, 1)
class ELLMHEMKPPO : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass10_0 = ::ELLMHEMKPPO__u_u_c_u_DisplayClass10_0;
    ::Il2CppObject* OCBNPJLLDIH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E503B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLMHEMKPPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLMHEMKPPO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E514AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLMHEMKPPO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLMHEMKPPO_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E514A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLMHEMKPPO_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLMHEMKPPO_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0x1E514B60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLMHEMKPPO_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLMHEMKPPO_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_HIDEJDELEEB() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OBHHNAKALGL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OBHHNAKALGL { static constexpr ::std::uintptr_t rva = 0x1E514BB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OBHHNAKALGL"; using Fn = Fn_OBHHNAKALGL; };
    ::Il2CppObject* OBHHNAKALGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLMHEMKPPO_OBHHNAKALGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLMHEMKPPO_OBHHNAKALGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_OBHHNAKALGL() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::RPG::Client::MechCraft::MechCraftChipTraitType, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0x1E503DE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::RPG::Client::MechCraft::MechCraftChipTraitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLMHEMKPPO_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MechCraft::MechCraftChipTraitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLMHEMKPPO_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LCJMKJPECAP(::RPG::Client::MechCraft::MechCraftChipTraitType a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LCJMKJPECAP_2 = ::System::Boolean (*)(void*, ::FJOADPKDFLC*, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP_2 { static constexpr ::std::uintptr_t rva = 0x1E503C10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP_2; };
    ::System::Boolean LCJMKJPECAP_2(::FJOADPKDFLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLMHEMKPPO_LCJMKJPECAP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FJOADPKDFLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLMHEMKPPO_LCJMKJPECAP_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LCJMKJPECAP_2(::FJOADPKDFLC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LCJMKJPECAP_3 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP_3 { static constexpr ::std::uintptr_t rva = 0x1E514BF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP_3; };
    ::System::Boolean LCJMKJPECAP_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLMHEMKPPO_LCJMKJPECAP_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLMHEMKPPO_LCJMKJPECAP_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LCJMKJPECAP_3(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NEIEJIMGOMG = ::FJOADPKDFLC* (*)(void*, ::FJOADPKDFLC*, const ::MethodInfo*);
    struct Hook_NEIEJIMGOMG { static constexpr ::std::uintptr_t rva = 0x1E514CC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NEIEJIMGOMG"; using Fn = Fn_NEIEJIMGOMG; };
    ::FJOADPKDFLC* NEIEJIMGOMG(::FJOADPKDFLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLMHEMKPPO_NEIEJIMGOMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJOADPKDFLC* (*)(void*, ::FJOADPKDFLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLMHEMKPPO_NEIEJIMGOMG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::FJOADPKDFLC* CallVirtual_NEIEJIMGOMG(::FJOADPKDFLC* a1) {
        return ::unitysdk::invoke_virtual<::FJOADPKDFLC*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_NEIEJIMGOMG_2 = ::FJOADPKDFLC* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NEIEJIMGOMG_2 { static constexpr ::std::uintptr_t rva = 0x1E514EA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NEIEJIMGOMG"; using Fn = Fn_NEIEJIMGOMG_2; };
    ::FJOADPKDFLC* NEIEJIMGOMG_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLMHEMKPPO_NEIEJIMGOMG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJOADPKDFLC* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLMHEMKPPO_NEIEJIMGOMG_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::FJOADPKDFLC* CallVirtual_NEIEJIMGOMG_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::FJOADPKDFLC*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_m_Contains_b_u_9_0 = ::System::Boolean (*)(void*, ::RPG::Client::MechCraft::MechCraftChipTraitType, const ::MethodInfo*);
    struct Hook_m_Contains_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0x1E515430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Contains>b__9_0"; using Fn = Fn_m_Contains_b_u_9_0; };
    ::System::Boolean m_Contains_b_u_9_0(::RPG::Client::MechCraft::MechCraftChipTraitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELLMHEMKPPO_CONTAINS_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MechCraft::MechCraftChipTraitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELLMHEMKPPO_CONTAINS_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELLMHEMKPPO) == 0x18, "ELLMHEMKPPO size mismatch");
static_assert(offsetof(ELLMHEMKPPO, OCBNPJLLDIH) == 0x10, "ELLMHEMKPPO.OCBNPJLLDIH offset mismatch");
UNITYSDK_DIAG_POP
