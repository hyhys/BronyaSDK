#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ki/KIFCLJJAOFJ.h"

#define IPHPIAKCCDD_CTOR_OFFSET UNITYSDK_OFFSET(0xBF296A0)
#define IPHPIAKCCDD_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xBF291B0)
#define IPHPIAKCCDD_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xBF29230)
#define IPHPIAKCCDD_MJENDEPCPFL_OFFSET UNITYSDK_OFFSET(0xBF29330)
#define IPHPIAKCCDD_OOCPCDLJDBL_OFFSET UNITYSDK_OFFSET(0xBF29520)
#define IPHPIAKCCDD_BKFENLNGACO_OFFSET UNITYSDK_OFFSET(0xBF29690)

namespace offsets {
struct IPHPIAKCCDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56016u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJKMKDGAINA = 0x20u;
    static constexpr ::std::size_t kField_AGLOMMKDCDN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF296A0u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xBF291B0u;
    static constexpr int kSlot_DAMDMJJKLON = 8;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xBF29230u;
    static constexpr int kSlot_NLBNJGKAMII = 9;
    static constexpr ::std::uintptr_t kRva_MJENDEPCPFL = 0xBF29330u;
    static constexpr ::std::uintptr_t kRva_OOCPCDLJDBL = 0xBF29520u;
    static constexpr ::std::uintptr_t kRva_BKFENLNGACO = 0xBF29690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPHPIAKCCDD_TypeDefinitionIndex = 56016u;
#pragma pack(push, 1)
class IPHPIAKCCDD : public ::KIFCLJJAOFJ {
public:
    ::LNHNKDOIOAG* MJKMKDGAINA; // 0x20
    ::Il2CppList<::LDICEBCKAPP*>* AGLOMMKDCDN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF296A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPHPIAKCCDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPHPIAKCCDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xBF291B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPHPIAKCCDD_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPHPIAKCCDD_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xBF29230u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPHPIAKCCDD_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPHPIAKCCDD_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MJENDEPCPFL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, ::FGMHNMKDFMA*, const ::MethodInfo*);
    struct Hook_MJENDEPCPFL { static constexpr ::std::uintptr_t rva = 0xBF29330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJENDEPCPFL"; using Fn = Fn_MJENDEPCPFL; };
    ::System::Void MJENDEPCPFL(::RPG::GameCore::GameEntityList* a1, ::FGMHNMKDFMA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPHPIAKCCDD_MJENDEPCPFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, ::FGMHNMKDFMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPHPIAKCCDD_MJENDEPCPFL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OOCPCDLJDBL = ::System::Void (*)(void*, ::FGMHNMKDFMA*, const ::MethodInfo*);
    struct Hook_OOCPCDLJDBL { static constexpr ::std::uintptr_t rva = 0xBF29520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOCPCDLJDBL"; using Fn = Fn_OOCPCDLJDBL; };
    ::System::Void OOCPCDLJDBL(::FGMHNMKDFMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPHPIAKCCDD_OOCPCDLJDBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FGMHNMKDFMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPHPIAKCCDD_OOCPCDLJDBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKFENLNGACO = ::LNHNKDOIOAG* (*)(void*, const ::MethodInfo*);
    struct Hook_BKFENLNGACO { static constexpr ::std::uintptr_t rva = 0xBF29690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKFENLNGACO"; using Fn = Fn_BKFENLNGACO; };
    ::LNHNKDOIOAG* BKFENLNGACO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPHPIAKCCDD_BKFENLNGACO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LNHNKDOIOAG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPHPIAKCCDD_BKFENLNGACO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPHPIAKCCDD) == 0x30, "IPHPIAKCCDD size mismatch");
static_assert(offsetof(IPHPIAKCCDD, MJKMKDGAINA) == 0x20, "IPHPIAKCCDD.MJKMKDGAINA offset mismatch");
static_assert(offsetof(IPHPIAKCCDD, AGLOMMKDCDN) == 0x28, "IPHPIAKCCDD.AGLOMMKDCDN offset mismatch");
UNITYSDK_DIAG_POP
