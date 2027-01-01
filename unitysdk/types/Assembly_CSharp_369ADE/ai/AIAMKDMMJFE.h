#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AIAMKDMMJFE_CTOR_OFFSET UNITYSDK_OFFSET(0x12A18640)
#define AIAMKDMMJFE_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x12A18650)
#define AIAMKDMMJFE_FKFDADNHMLJ_OFFSET UNITYSDK_OFFSET(0x12A18B60)

namespace offsets {
struct AIAMKDMMJFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82165u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A18640u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0x12A18650u;
    static constexpr int kSlot_PKADDEPKJFN = 4;
    static constexpr ::std::uintptr_t kRva_FKFDADNHMLJ = 0x12A18B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIAMKDMMJFE_TypeDefinitionIndex = 82165u;
#pragma pack(push, 1)
class AIAMKDMMJFE : public ::Il2CppObject {
public:
    using u_u_c = ::AIAMKDMMJFE__u_u_c;
    ::LMFOOOLDECA* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LMFOOOLDECA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A18640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMFOOOLDECA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIAMKDMMJFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMFOOOLDECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIAMKDMMJFE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::JPFAMCGMHEL**, ::RPG::Client::LittleGame::ChenLing::CirticalTrackType*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0x12A18650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Boolean PKADDEPKJFN(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, ::JPFAMCGMHEL** a3, ::RPG::Client::LittleGame::ChenLing::CirticalTrackType* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIAMKDMMJFE_PKADDEPKJFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::JPFAMCGMHEL**, ::RPG::Client::LittleGame::ChenLing::CirticalTrackType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIAMKDMMJFE_PKADDEPKJFN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PKADDEPKJFN(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, ::JPFAMCGMHEL** a3, ::RPG::Client::LittleGame::ChenLing::CirticalTrackType* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_FKFDADNHMLJ = ::RPG::Client::LittleGame::ChenLing::CirticalTrackType (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_FKFDADNHMLJ { static constexpr ::std::uintptr_t rva = 0x12A18B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKFDADNHMLJ"; using Fn = Fn_FKFDADNHMLJ; };
    ::RPG::Client::LittleGame::ChenLing::CirticalTrackType FKFDADNHMLJ(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIAMKDMMJFE_FKFDADNHMLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChenLing::CirticalTrackType (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIAMKDMMJFE_FKFDADNHMLJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIAMKDMMJFE) == 0x18, "AIAMKDMMJFE size mismatch");
static_assert(offsetof(AIAMKDMMJFE, PDENFEFCAGN) == 0x10, "AIAMKDMMJFE.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
