#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameSmartObjectType.h"

#define IMEFEGGEMIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB47F0)
#define IMEFEGGEMIJ_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EBB44F0)
#define IMEFEGGEMIJ_DNPIDGKLHOB_OFFSET UNITYSDK_OFFSET(0x1EBB4580)
#define IMEFEGGEMIJ_LDCGNGDPGAM_OFFSET UNITYSDK_OFFSET(0x1EBB46E0)

namespace offsets {
struct IMEFEGGEMIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43700u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JJJNPLOLJGE = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x18u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x1Cu;
    static constexpr ::std::size_t kField_OOFOCLJKNCM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB47F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EBB44F0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_DNPIDGKLHOB = 0x1EBB4580u;
    static constexpr ::std::uintptr_t kRva_LDCGNGDPGAM = 0x1EBB46E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMEFEGGEMIJ_TypeDefinitionIndex = 43700u;
#pragma pack(push, 1)
class IMEFEGGEMIJ : public ::Il2CppObject {
public:
    ::Il2CppList<::IFPOBJGHJME*>* JJJNPLOLJGE; // 0x10
    ::System::UInt32 PHFMCACHFIJ; // 0x18
    ::RPG::GameCore::LittleGameSmartObjectType GMPGDEINODK; // 0x1C
    ::System::Int32 OOFOCLJKNCM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB47F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMEFEGGEMIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMEFEGGEMIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EBB44F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMEFEGGEMIJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMEFEGGEMIJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DNPIDGKLHOB = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameEntityType, const ::MethodInfo*);
    struct Hook_DNPIDGKLHOB { static constexpr ::std::uintptr_t rva = 0x1EBB4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNPIDGKLHOB"; using Fn = Fn_DNPIDGKLHOB; };
    ::System::Void DNPIDGKLHOB(::RPG::GameCore::LittleGameEntityType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMEFEGGEMIJ_DNPIDGKLHOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameEntityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMEFEGGEMIJ_DNPIDGKLHOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDCGNGDPGAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDCGNGDPGAM { static constexpr ::std::uintptr_t rva = 0x1EBB46E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDCGNGDPGAM"; using Fn = Fn_LDCGNGDPGAM; };
    ::System::Void LDCGNGDPGAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMEFEGGEMIJ_LDCGNGDPGAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMEFEGGEMIJ_LDCGNGDPGAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMEFEGGEMIJ) == 0x28, "IMEFEGGEMIJ size mismatch");
static_assert(offsetof(IMEFEGGEMIJ, JJJNPLOLJGE) == 0x10, "IMEFEGGEMIJ.JJJNPLOLJGE offset mismatch");
static_assert(offsetof(IMEFEGGEMIJ, PHFMCACHFIJ) == 0x18, "IMEFEGGEMIJ.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(IMEFEGGEMIJ, GMPGDEINODK) == 0x1C, "IMEFEGGEMIJ.GMPGDEINODK offset mismatch");
static_assert(offsetof(IMEFEGGEMIJ, OOFOCLJKNCM) == 0x20, "IMEFEGGEMIJ.OOFOCLJKNCM offset mismatch");
UNITYSDK_DIAG_POP
