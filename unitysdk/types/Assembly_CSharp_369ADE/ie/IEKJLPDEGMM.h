#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetInstanceIdentifier.h"

#define IEKJLPDEGMM_CTOR_OFFSET UNITYSDK_OFFSET(0x179F7550)
#define IEKJLPDEGMM_NLCDGIPGFDJ_OFFSET UNITYSDK_OFFSET(0x179F7600)
#define IEKJLPDEGMM_BFKMEJGGPHL_OFFSET UNITYSDK_OFFSET(0x179F7670)
#define IEKJLPDEGMM_OADDJIHHFLD_OFFSET UNITYSDK_OFFSET(0x179F7780)

namespace offsets {
struct IEKJLPDEGMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79281u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMPIJGKPFIK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179F7550u;
    static constexpr ::std::uintptr_t kRva_NLCDGIPGFDJ = 0x179F7600u;
    static constexpr ::std::uintptr_t kRva_BFKMEJGGPHL = 0x179F7670u;
    static constexpr ::std::uintptr_t kRva_OADDJIHHFLD = 0x179F7780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEKJLPDEGMM_TypeDefinitionIndex = 79281u;
#pragma pack(push, 1)
class IEKJLPDEGMM : public ::Il2CppObject {
public:
    ::Il2CppObject* NMPIJGKPFIK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Pet::IPetInstanceRepository*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179F7550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Pet::IPetInstanceRepository* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEKJLPDEGMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::IPetInstanceRepository*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEKJLPDEGMM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLCDGIPGFDJ = ::COIEOCDIBBP* (*)(void*, const ::MethodInfo*);
    struct Hook_NLCDGIPGFDJ { static constexpr ::std::uintptr_t rva = 0x179F7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLCDGIPGFDJ"; using Fn = Fn_NLCDGIPGFDJ; };
    ::COIEOCDIBBP* NLCDGIPGFDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEKJLPDEGMM_NLCDGIPGFDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COIEOCDIBBP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEKJLPDEGMM_NLCDGIPGFDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BFKMEJGGPHL = ::COIEOCDIBBP* (*)(void*, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*);
    struct Hook_BFKMEJGGPHL { static constexpr ::std::uintptr_t rva = 0x179F7670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFKMEJGGPHL"; using Fn = Fn_BFKMEJGGPHL; };
    ::COIEOCDIBBP* BFKMEJGGPHL(::RPG::Client::Pet::PetInstanceIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEKJLPDEGMM_BFKMEJGGPHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COIEOCDIBBP* (*)(void*, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEKJLPDEGMM_BFKMEJGGPHL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OADDJIHHFLD = ::COIEOCDIBBP* (*)(void*, ::RPG::Client::Pet::IPetLineup*, const ::MethodInfo*);
    struct Hook_OADDJIHHFLD { static constexpr ::std::uintptr_t rva = 0x179F7780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OADDJIHHFLD"; using Fn = Fn_OADDJIHHFLD; };
    ::COIEOCDIBBP* OADDJIHHFLD(::RPG::Client::Pet::IPetLineup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEKJLPDEGMM_OADDJIHHFLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COIEOCDIBBP* (*)(void*, ::RPG::Client::Pet::IPetLineup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEKJLPDEGMM_OADDJIHHFLD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEKJLPDEGMM) == 0x18, "IEKJLPDEGMM size mismatch");
static_assert(offsetof(IEKJLPDEGMM, NMPIJGKPFIK) == 0x10, "IEKJLPDEGMM.NMPIJGKPFIK offset mismatch");
UNITYSDK_DIAG_POP
