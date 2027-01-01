#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GMPJIHGDDJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1757D900)
#define GMPJIHGDDJB_GFPAJCLILAO_OFFSET UNITYSDK_OFFSET(0x1757D910)
#define GMPJIHGDDJB_GIIBNDFKECO_OFFSET UNITYSDK_OFFSET(0x1757DA80)
#define GMPJIHGDDJB_EGDKAOEJKDJ_OFFSET UNITYSDK_OFFSET(0x1757DB60)
#define GMPJIHGDDJB_JPKMKMDGMHK_OFFSET UNITYSDK_OFFSET(0x1757E210)
#define GMPJIHGDDJB_LJJJNPJEHEB_OFFSET UNITYSDK_OFFSET(0x1757E290)

namespace offsets {
struct GMPJIHGDDJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69844u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1757D900u;
    static constexpr ::std::uintptr_t kRva_GFPAJCLILAO = 0x1757D910u;
    static constexpr ::std::uintptr_t kRva_GIIBNDFKECO = 0x1757DA80u;
    static constexpr ::std::uintptr_t kRva_EGDKAOEJKDJ = 0x1757DB60u;
    static constexpr ::std::uintptr_t kRva_JPKMKMDGMHK = 0x1757E210u;
    static constexpr ::std::uintptr_t kRva_LJJJNPJEHEB = 0x1757E290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMPJIHGDDJB_TypeDefinitionIndex = 69844u;
#pragma pack(push, 1)
class GMPJIHGDDJB : public ::Il2CppObject {
public:
    ::PNHJNKGPPCC* EEFMDEHLLFI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PNHJNKGPPCC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1757D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PNHJNKGPPCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMPJIHGDDJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNHJNKGPPCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMPJIHGDDJB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFPAJCLILAO = ::RPG::Client::PreCharacterStatus (*)(void*, ::System::UInt32, ::System::Boolean, ::RPG::GameCore::PreAvatarType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GFPAJCLILAO { static constexpr ::std::uintptr_t rva = 0x1757D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFPAJCLILAO"; using Fn = Fn_GFPAJCLILAO; };
    ::RPG::Client::PreCharacterStatus GFPAJCLILAO(::System::UInt32 a1, ::System::Boolean a2, ::RPG::GameCore::PreAvatarType a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMPJIHGDDJB_GFPAJCLILAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PreCharacterStatus (*)(void*, ::System::UInt32, ::System::Boolean, ::RPG::GameCore::PreAvatarType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMPJIHGDDJB_GFPAJCLILAO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GIIBNDFKECO = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, ::RPG::GameCore::PreAvatarType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GIIBNDFKECO { static constexpr ::std::uintptr_t rva = 0x1757DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIIBNDFKECO"; using Fn = Fn_GIIBNDFKECO; };
    ::System::Boolean GIIBNDFKECO(::System::UInt32 a1, ::System::Boolean a2, ::RPG::GameCore::PreAvatarType a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMPJIHGDDJB_GIIBNDFKECO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, ::RPG::GameCore::PreAvatarType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMPJIHGDDJB_GIIBNDFKECO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EGDKAOEJKDJ = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EGDKAOEJKDJ { static constexpr ::std::uintptr_t rva = 0x1757DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGDKAOEJKDJ"; using Fn = Fn_EGDKAOEJKDJ; };
    ::System::Boolean EGDKAOEJKDJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMPJIHGDDJB_EGDKAOEJKDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMPJIHGDDJB_EGDKAOEJKDJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPKMKMDGMHK = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JPKMKMDGMHK { static constexpr ::std::uintptr_t rva = 0x1757E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPKMKMDGMHK"; using Fn = Fn_JPKMKMDGMHK; };
    ::System::Boolean JPKMKMDGMHK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMPJIHGDDJB_JPKMKMDGMHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMPJIHGDDJB_JPKMKMDGMHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJJJNPJEHEB = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::PreCharacterStatus, const ::MethodInfo*);
    struct Hook_LJJJNPJEHEB { static constexpr ::std::uintptr_t rva = 0x1757E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJJJNPJEHEB"; using Fn = Fn_LJJJNPJEHEB; };
    ::System::Boolean LJJJNPJEHEB(::System::UInt32 a1, ::RPG::Client::PreCharacterStatus a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMPJIHGDDJB_LJJJNPJEHEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::PreCharacterStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMPJIHGDDJB_LJJJNPJEHEB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMPJIHGDDJB) == 0x18, "GMPJIHGDDJB size mismatch");
static_assert(offsetof(GMPJIHGDDJB, EEFMDEHLLFI) == 0x10, "GMPJIHGDDJB.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
