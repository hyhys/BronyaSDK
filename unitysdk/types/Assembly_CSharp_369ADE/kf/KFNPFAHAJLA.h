#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFNPFAHAJLA_CTOR_OFFSET UNITYSDK_OFFSET(0xC342650)
#define KFNPFAHAJLA_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xC342660)
#define KFNPFAHAJLA_FKFDADNHMLJ_OFFSET UNITYSDK_OFFSET(0xC342AC0)

namespace offsets {
struct KFNPFAHAJLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82167u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC342650u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xC342660u;
    static constexpr int kSlot_PKADDEPKJFN = 4;
    static constexpr ::std::uintptr_t kRva_FKFDADNHMLJ = 0xC342AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFNPFAHAJLA_TypeDefinitionIndex = 82167u;
#pragma pack(push, 1)
class KFNPFAHAJLA : public ::Il2CppObject {
public:
    using u_u_c = ::KFNPFAHAJLA__u_u_c;
    ::LMFOOOLDECA* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LMFOOOLDECA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC342650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMFOOOLDECA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFNPFAHAJLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMFOOOLDECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFNPFAHAJLA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::JPFAMCGMHEL**, ::RPG::Client::LittleGame::ChenLing::CirticalTrackType*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xC342660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Boolean PKADDEPKJFN(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, ::JPFAMCGMHEL** a3, ::RPG::Client::LittleGame::ChenLing::CirticalTrackType* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFNPFAHAJLA_PKADDEPKJFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::JPFAMCGMHEL**, ::RPG::Client::LittleGame::ChenLing::CirticalTrackType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFNPFAHAJLA_PKADDEPKJFN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PKADDEPKJFN(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, ::JPFAMCGMHEL** a3, ::RPG::Client::LittleGame::ChenLing::CirticalTrackType* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_FKFDADNHMLJ = ::RPG::Client::LittleGame::ChenLing::CirticalTrackType (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_FKFDADNHMLJ { static constexpr ::std::uintptr_t rva = 0xC342AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKFDADNHMLJ"; using Fn = Fn_FKFDADNHMLJ; };
    ::RPG::Client::LittleGame::ChenLing::CirticalTrackType FKFDADNHMLJ(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFNPFAHAJLA_FKFDADNHMLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChenLing::CirticalTrackType (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFNPFAHAJLA_FKFDADNHMLJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFNPFAHAJLA) == 0x18, "KFNPFAHAJLA size mismatch");
static_assert(offsetof(KFNPFAHAJLA, PDENFEFCAGN) == 0x10, "KFNPFAHAJLA.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
