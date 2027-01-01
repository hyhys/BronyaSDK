#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KLBOFEDGNLL_CTOR_OFFSET UNITYSDK_OFFSET(0xC42A5B0)
#define KLBOFEDGNLL_GOCFELBGHNJ_OFFSET UNITYSDK_OFFSET(0xC42A070)
#define KLBOFEDGNLL_PFABIGLJNKM_OFFSET UNITYSDK_OFFSET(0xC42A330)
#define KLBOFEDGNLL_JFFBNHNMDNN_OFFSET UNITYSDK_OFFSET(0xC42A490)
#define KLBOFEDGNLL_JMAJENEDLHA_OFFSET UNITYSDK_OFFSET(0xC42A520)
#define KLBOFEDGNLL_CIIKPCCHFHG_OFFSET UNITYSDK_OFFSET(0xC42A1D0)
#define KLBOFEDGNLL_CMIEGOCBPPP_OFFSET UNITYSDK_OFFSET(0xC42A250)

namespace offsets {
struct KLBOFEDGNLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65056u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFAIMKAKJBD = 0x10u;
    static constexpr ::std::size_t kField_AFJMAJOCMHO = 0x18u;
    static constexpr ::std::size_t kField_FFBFKGHBJAH = 0x20u;
    static constexpr ::std::size_t kField_CGIMEMDLCIB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC42A5B0u;
    static constexpr ::std::uintptr_t kRva_GOCFELBGHNJ = 0xC42A070u;
    static constexpr ::std::uintptr_t kRva_PFABIGLJNKM = 0xC42A330u;
    static constexpr ::std::uintptr_t kRva_JFFBNHNMDNN = 0xC42A490u;
    static constexpr ::std::uintptr_t kRva_JMAJENEDLHA = 0xC42A520u;
    static constexpr ::std::uintptr_t kRva_CIIKPCCHFHG = 0xC42A1D0u;
    static constexpr ::std::uintptr_t kRva_CMIEGOCBPPP = 0xC42A250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLBOFEDGNLL_TypeDefinitionIndex = 65056u;
#pragma pack(push, 1)
class KLBOFEDGNLL : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::AvatarPropertyType>* GFAIMKAKJBD; // 0x10
    ::Il2CppObject* AFJMAJOCMHO; // 0x18
    ::Il2CppObject* FFBFKGHBJAH; // 0x20
    ::Il2CppObject* CGIMEMDLCIB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC42A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBOFEDGNLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBOFEDGNLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOCFELBGHNJ = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GOCFELBGHNJ { static constexpr ::std::uintptr_t rva = 0xC42A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOCFELBGHNJ"; using Fn = Fn_GOCFELBGHNJ; };
    ::System::Void GOCFELBGHNJ(::RPG::GameCore::AvatarPropertyType a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBOFEDGNLL_GOCFELBGHNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBOFEDGNLL_GOCFELBGHNJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PFABIGLJNKM = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_PFABIGLJNKM { static constexpr ::std::uintptr_t rva = 0xC42A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFABIGLJNKM"; using Fn = Fn_PFABIGLJNKM; };
    ::RPG::GameCore::FixPoint PFABIGLJNKM(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBOFEDGNLL_PFABIGLJNKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBOFEDGNLL_PFABIGLJNKM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFFBNHNMDNN = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_JFFBNHNMDNN { static constexpr ::std::uintptr_t rva = 0xC42A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFFBNHNMDNN"; using Fn = Fn_JFFBNHNMDNN; };
    ::RPG::GameCore::FixPoint JFFBNHNMDNN(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBOFEDGNLL_JFFBNHNMDNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBOFEDGNLL_JFFBNHNMDNN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMAJENEDLHA = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_JMAJENEDLHA { static constexpr ::std::uintptr_t rva = 0xC42A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMAJENEDLHA"; using Fn = Fn_JMAJENEDLHA; };
    ::RPG::GameCore::FixPoint JMAJENEDLHA(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBOFEDGNLL_JMAJENEDLHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBOFEDGNLL_JMAJENEDLHA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIIKPCCHFHG = ::Il2CppObject* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_CIIKPCCHFHG { static constexpr ::std::uintptr_t rva = 0xC42A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIIKPCCHFHG"; using Fn = Fn_CIIKPCCHFHG; };
    ::Il2CppObject* CIIKPCCHFHG(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBOFEDGNLL_CIIKPCCHFHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBOFEDGNLL_CIIKPCCHFHG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMIEGOCBPPP = ::RPG::GameCore::AvatarPropertyType (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_CMIEGOCBPPP { static constexpr ::std::uintptr_t rva = 0xC42A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMIEGOCBPPP"; using Fn = Fn_CMIEGOCBPPP; };
    ::RPG::GameCore::AvatarPropertyType CMIEGOCBPPP(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBOFEDGNLL_CMIEGOCBPPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBOFEDGNLL_CMIEGOCBPPP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLBOFEDGNLL) == 0x30, "KLBOFEDGNLL size mismatch");
static_assert(offsetof(KLBOFEDGNLL, GFAIMKAKJBD) == 0x10, "KLBOFEDGNLL.GFAIMKAKJBD offset mismatch");
static_assert(offsetof(KLBOFEDGNLL, AFJMAJOCMHO) == 0x18, "KLBOFEDGNLL.AFJMAJOCMHO offset mismatch");
static_assert(offsetof(KLBOFEDGNLL, FFBFKGHBJAH) == 0x20, "KLBOFEDGNLL.FFBFKGHBJAH offset mismatch");
static_assert(offsetof(KLBOFEDGNLL, CGIMEMDLCIB) == 0x28, "KLBOFEDGNLL.CGIMEMDLCIB offset mismatch");
UNITYSDK_DIAG_POP
