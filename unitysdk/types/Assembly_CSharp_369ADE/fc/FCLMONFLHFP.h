#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FCLMONFLHFP_CTOR_OFFSET UNITYSDK_OFFSET(0x171062C0)
#define FCLMONFLHFP_JNDOGMFFOIM_OFFSET UNITYSDK_OFFSET(0x17105E90)
#define FCLMONFLHFP_DDFKGBCOEMH_OFFSET UNITYSDK_OFFSET(0x17106050)
#define FCLMONFLHFP_CLEAR_OFFSET UNITYSDK_OFFSET(0x17106180)

namespace offsets {
struct FCLMONFLHFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77341u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEFCNOJGDBP = 0x10u;
    static constexpr ::std::size_t kField_GOHGJMFAMLH = 0x18u;
    static constexpr ::std::size_t kField_AMFJIHAABBP = 0x20u;
    static constexpr ::std::size_t kField_IBOIJPFPBIF = 0x24u;
    static constexpr ::std::size_t kField_DFHHKFNDECI = 0x28u;
    static constexpr ::std::size_t kField_EOBMFJGOIHB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171062C0u;
    static constexpr ::std::uintptr_t kRva_JNDOGMFFOIM = 0x17105E90u;
    static constexpr ::std::uintptr_t kRva_DDFKGBCOEMH = 0x17106050u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17106180u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCLMONFLHFP_TypeDefinitionIndex = 77341u;
#pragma pack(push, 1)
class FCLMONFLHFP : public ::Il2CppObject {
public:
    ::HDKJJLANJIN* LEFCNOJGDBP; // 0x10
    ::OBOAGAFHIJO* GOHGJMFAMLH; // 0x18
    ::System::Int32 AMFJIHAABBP; // 0x20
    ::System::Int32 IBOIJPFPBIF; // 0x24
    ::System::Boolean DFHHKFNDECI; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::System::Int64 EOBMFJGOIHB; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171062C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLMONFLHFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLMONFLHFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNDOGMFFOIM = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_JNDOGMFFOIM { static constexpr ::std::uintptr_t rva = 0x17105E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNDOGMFFOIM"; using Fn = Fn_JNDOGMFFOIM; };
    ::System::Boolean JNDOGMFFOIM(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLMONFLHFP_JNDOGMFFOIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLMONFLHFP_JNDOGMFFOIM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DDFKGBCOEMH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DDFKGBCOEMH { static constexpr ::std::uintptr_t rva = 0x17106050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDFKGBCOEMH"; using Fn = Fn_DDFKGBCOEMH; };
    ::System::Boolean DDFKGBCOEMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLMONFLHFP_DDFKGBCOEMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLMONFLHFP_DDFKGBCOEMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17106180u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLMONFLHFP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLMONFLHFP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCLMONFLHFP) == 0x38, "FCLMONFLHFP size mismatch");
static_assert(offsetof(FCLMONFLHFP, LEFCNOJGDBP) == 0x10, "FCLMONFLHFP.LEFCNOJGDBP offset mismatch");
static_assert(offsetof(FCLMONFLHFP, GOHGJMFAMLH) == 0x18, "FCLMONFLHFP.GOHGJMFAMLH offset mismatch");
static_assert(offsetof(FCLMONFLHFP, AMFJIHAABBP) == 0x20, "FCLMONFLHFP.AMFJIHAABBP offset mismatch");
static_assert(offsetof(FCLMONFLHFP, IBOIJPFPBIF) == 0x24, "FCLMONFLHFP.IBOIJPFPBIF offset mismatch");
static_assert(offsetof(FCLMONFLHFP, DFHHKFNDECI) == 0x28, "FCLMONFLHFP.DFHHKFNDECI offset mismatch");
static_assert(offsetof(FCLMONFLHFP, EOBMFJGOIHB) == 0x30, "FCLMONFLHFP.EOBMFJGOIHB offset mismatch");
UNITYSDK_DIAG_POP
