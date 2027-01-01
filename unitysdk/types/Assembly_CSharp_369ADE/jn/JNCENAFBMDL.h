#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPFGOGOLBI.h"

#define JNCENAFBMDL_CTOR_OFFSET UNITYSDK_OFFSET(0xC195850)
#define JNCENAFBMDL_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC195670)
#define JNCENAFBMDL_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xC195780)
#define JNCENAFBMDL_HCDPIBFLAME_OFFSET UNITYSDK_OFFSET(0xC1957E0)

namespace offsets {
struct JNCENAFBMDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56051u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEJKAEOIBGB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC195850u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xC195670u;
    static constexpr int kSlot_DAMDMJJKLON = 9;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xC195780u;
    static constexpr int kSlot_NLBNJGKAMII = 10;
    static constexpr ::std::uintptr_t kRva_HCDPIBFLAME = 0xC1957E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNCENAFBMDL_TypeDefinitionIndex = 56051u;
#pragma pack(push, 1)
class JNCENAFBMDL : public ::GJPFGOGOLBI {
public:
    ::KLDGLJNPMHO* HEJKAEOIBGB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC195850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNCENAFBMDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNCENAFBMDL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xC195670u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNCENAFBMDL_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNCENAFBMDL_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xC195780u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNCENAFBMDL_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNCENAFBMDL_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HCDPIBFLAME = ::System::Void (*)(void*, ::BFBIICACCMB*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_HCDPIBFLAME { static constexpr ::std::uintptr_t rva = 0xC1957E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCDPIBFLAME"; using Fn = Fn_HCDPIBFLAME; };
    ::System::Void HCDPIBFLAME(::BFBIICACCMB* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNCENAFBMDL_HCDPIBFLAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFBIICACCMB*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNCENAFBMDL_HCDPIBFLAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNCENAFBMDL) == 0x20, "JNCENAFBMDL size mismatch");
static_assert(offsetof(JNCENAFBMDL, HEJKAEOIBGB) == 0x18, "JNCENAFBMDL.HEJKAEOIBGB offset mismatch");
UNITYSDK_DIAG_POP
