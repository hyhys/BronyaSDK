#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJOHHNPBKBG_CTOR_OFFSET UNITYSDK_OFFSET(0x11040120)
#define DJOHHNPBKBG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1103FBB0)
#define DJOHHNPBKBG_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1103FFF0)
#define DJOHHNPBKBG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x11040040)

namespace offsets {
struct DJOHHNPBKBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63297u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIDLKIHJLFL = 0x10u;
    static constexpr ::std::size_t kField_DGCEHLHOGAE = 0x18u;
    static constexpr ::std::size_t kField_KLOIHHLKCNG = 0x20u;
    static constexpr ::std::size_t kField_ADAMOADIAPO = 0x21u;
    static constexpr ::std::size_t kField_FKCJMOLAMKL = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11040120u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1103FBB0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1103FFF0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x11040040u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJOHHNPBKBG_TypeDefinitionIndex = 63297u;
#pragma pack(push, 1)
class DJOHHNPBKBG : public ::Il2CppObject {
public:
    ::System::String* JIDLKIHJLFL; // 0x10
    ::RPG::GameCore::GameEntity* DGCEHLHOGAE; // 0x18
    ::System::Boolean KLOIHHLKCNG; // 0x20
    ::System::Boolean ADAMOADIAPO; // 0x21
    ::System::Boolean FKCJMOLAMKL; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11040120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOHHNPBKBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOHHNPBKBG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::BBDBABJLIIB*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1103FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::BBDBABJLIIB* a1, ::RPG::Client::MapDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOHHNPBKBG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBDBABJLIIB*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOHHNPBKBG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1103FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOHHNPBKBG_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOHHNPBKBG_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x11040040u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJOHHNPBKBG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJOHHNPBKBG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJOHHNPBKBG) == 0x28, "DJOHHNPBKBG size mismatch");
static_assert(offsetof(DJOHHNPBKBG, JIDLKIHJLFL) == 0x10, "DJOHHNPBKBG.JIDLKIHJLFL offset mismatch");
static_assert(offsetof(DJOHHNPBKBG, DGCEHLHOGAE) == 0x18, "DJOHHNPBKBG.DGCEHLHOGAE offset mismatch");
static_assert(offsetof(DJOHHNPBKBG, KLOIHHLKCNG) == 0x20, "DJOHHNPBKBG.KLOIHHLKCNG offset mismatch");
static_assert(offsetof(DJOHHNPBKBG, ADAMOADIAPO) == 0x21, "DJOHHNPBKBG.ADAMOADIAPO offset mismatch");
static_assert(offsetof(DJOHHNPBKBG, FKCJMOLAMKL) == 0x22, "DJOHHNPBKBG.FKCJMOLAMKL offset mismatch");
UNITYSDK_DIAG_POP
