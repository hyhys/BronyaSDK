#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/si/SIMFoodState.h"

#define JLNOOBFAACC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8A18E0)
#define JLNOOBFAACC_DFDDDDBAHOC_OFFSET UNITYSDK_OFFSET(0x1EBEA1A0)
#define JLNOOBFAACC_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EBEA200)

namespace offsets {
struct JLNOOBFAACC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43734u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEABPMKPDKP = 0x10u;
    static constexpr ::std::size_t kField_EDIMGKLHMBG = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x20u;
    static constexpr ::std::size_t kField_BEFKNFBNBGJ = 0x24u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x28u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x2Cu;
    static constexpr ::std::size_t kField_BOPGCHFNIPK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8A18E0u;
    static constexpr ::std::uintptr_t kRva_DFDDDDBAHOC = 0x1EBEA1A0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EBEA200u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLNOOBFAACC_TypeDefinitionIndex = 43734u;
#pragma pack(push, 1)
class JLNOOBFAACC : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* LEABPMKPDKP; // 0x10
    ::IMEFEGGEMIJ* EDIMGKLHMBG; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x20
    ::System::Int32 BEFKNFBNBGJ; // 0x24
    ::RPG::Client::LittleGame::ElfRestaurant::SIMFoodState MEPFOEEGBEA; // 0x28
    ::System::UInt32 AAGKEBFHLMC; // 0x2C
    ::System::Boolean BOPGCHFNIPK; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8A18E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLNOOBFAACC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLNOOBFAACC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFDDDDBAHOC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DFDDDDBAHOC { static constexpr ::std::uintptr_t rva = 0x1EBEA1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFDDDDBAHOC"; using Fn = Fn_DFDDDDBAHOC; };
    ::System::Boolean DFDDDDBAHOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLNOOBFAACC_DFDDDDBAHOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLNOOBFAACC_DFDDDDBAHOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EBEA200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLNOOBFAACC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLNOOBFAACC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLNOOBFAACC) == 0x38, "JLNOOBFAACC size mismatch");
static_assert(offsetof(JLNOOBFAACC, LEABPMKPDKP) == 0x10, "JLNOOBFAACC.LEABPMKPDKP offset mismatch");
static_assert(offsetof(JLNOOBFAACC, EDIMGKLHMBG) == 0x18, "JLNOOBFAACC.EDIMGKLHMBG offset mismatch");
static_assert(offsetof(JLNOOBFAACC, PHFMCACHFIJ) == 0x20, "JLNOOBFAACC.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(JLNOOBFAACC, BEFKNFBNBGJ) == 0x24, "JLNOOBFAACC.BEFKNFBNBGJ offset mismatch");
static_assert(offsetof(JLNOOBFAACC, MEPFOEEGBEA) == 0x28, "JLNOOBFAACC.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(JLNOOBFAACC, AAGKEBFHLMC) == 0x2C, "JLNOOBFAACC.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(JLNOOBFAACC, BOPGCHFNIPK) == 0x30, "JLNOOBFAACC.BOPGCHFNIPK offset mismatch");
UNITYSDK_DIAG_POP
