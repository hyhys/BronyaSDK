#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/nn/NNDJBGAGHLD.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CEAHIKEPLBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA316F0)
#define CEAHIKEPLBP_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA31680)

namespace offsets {
struct CEAHIKEPLBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45186u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHDGCIJPCFN = 0x10u;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x18u;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x1Cu;
    static constexpr ::std::size_t kField_CEIFACBCNKE = 0x20u;
    static constexpr ::std::size_t kField_AJHKIJLGLOH = 0x24u;
    static constexpr ::std::size_t kField_MLKDPKEGIML = 0x30u;
    static constexpr ::std::size_t kField_ICEIIAHGPFJ = 0x34u;
    static constexpr ::std::size_t kField_HOHFMIBLDJJ = 0x38u;
    static constexpr ::std::size_t kField_DPKMOFJOHKB = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA316F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA31680u;
    static constexpr int kSlot_Clear = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEAHIKEPLBP_TypeDefinitionIndex = 45186u;
#pragma pack(push, 1)
class CEAHIKEPLBP : public ::NNDJBGAGHLD {
public:
    ::RPG::GameCore::LittleGameEvent* BHDGCIJPCFN; // 0x10
    ::System::Single GCJMFBKLGHI; // 0x18
    ::System::Single IDKONBFPBLH; // 0x1C
    ::System::UInt32 CEIFACBCNKE; // 0x20
    ::UnityEngine::Vector3 AJHKIJLGLOH; // 0x24
    ::System::Single MLKDPKEGIML; // 0x30
    ::System::Boolean ICEIIAHGPFJ; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::UnityEngine::Vector3 HOHFMIBLDJJ; // 0x38
    ::System::Single DPKMOFJOHKB; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA316F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEAHIKEPLBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEAHIKEPLBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA31680u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEAHIKEPLBP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEAHIKEPLBP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEAHIKEPLBP) == 0x48, "CEAHIKEPLBP size mismatch");
static_assert(offsetof(CEAHIKEPLBP, BHDGCIJPCFN) == 0x10, "CEAHIKEPLBP.BHDGCIJPCFN offset mismatch");
static_assert(offsetof(CEAHIKEPLBP, GCJMFBKLGHI) == 0x18, "CEAHIKEPLBP.GCJMFBKLGHI offset mismatch");
static_assert(offsetof(CEAHIKEPLBP, IDKONBFPBLH) == 0x1C, "CEAHIKEPLBP.IDKONBFPBLH offset mismatch");
static_assert(offsetof(CEAHIKEPLBP, CEIFACBCNKE) == 0x20, "CEAHIKEPLBP.CEIFACBCNKE offset mismatch");
static_assert(offsetof(CEAHIKEPLBP, AJHKIJLGLOH) == 0x24, "CEAHIKEPLBP.AJHKIJLGLOH offset mismatch");
static_assert(offsetof(CEAHIKEPLBP, MLKDPKEGIML) == 0x30, "CEAHIKEPLBP.MLKDPKEGIML offset mismatch");
static_assert(offsetof(CEAHIKEPLBP, ICEIIAHGPFJ) == 0x34, "CEAHIKEPLBP.ICEIIAHGPFJ offset mismatch");
static_assert(offsetof(CEAHIKEPLBP, HOHFMIBLDJJ) == 0x38, "CEAHIKEPLBP.HOHFMIBLDJJ offset mismatch");
static_assert(offsetof(CEAHIKEPLBP, DPKMOFJOHKB) == 0x44, "CEAHIKEPLBP.DPKMOFJOHKB offset mismatch");
UNITYSDK_DIAG_POP
