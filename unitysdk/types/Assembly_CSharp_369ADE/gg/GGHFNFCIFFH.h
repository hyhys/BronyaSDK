#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GGHFNFCIFFH_CTOR_OFFSET UNITYSDK_OFFSET(0x174906C0)
#define GGHFNFCIFFH_MJDEIPBNMOB_OFFSET UNITYSDK_OFFSET(0x17490670)
#define GGHFNFCIFFH_MCICJIGBFLJ_OFFSET UNITYSDK_OFFSET(0x17490840)
#define GGHFNFCIFFH_MAAHJCEHJDG_OFFSET UNITYSDK_OFFSET(0x17490940)

namespace offsets {
struct GGHFNFCIFFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71194u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLOFGADJDC = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x18u;
    static constexpr ::std::size_t kField_HGKDEKECDAN = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174906C0u;
    static constexpr ::std::uintptr_t kRva_MJDEIPBNMOB = 0x17490670u;
    static constexpr ::std::uintptr_t kRva_MCICJIGBFLJ = 0x17490840u;
    static constexpr ::std::uintptr_t kRva_MAAHJCEHJDG = 0x17490940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGHFNFCIFFH_TypeDefinitionIndex = 71194u;
#pragma pack(push, 1)
class GGHFNFCIFFH : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::TarotMailData*>* MCLOFGADJDC; // 0x10
    ::System::UInt32 PHFMCACHFIJ; // 0x18
    ::System::UInt32 HGKDEKECDAN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174906C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHFNFCIFFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHFNFCIFFH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJDEIPBNMOB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MJDEIPBNMOB { static constexpr ::std::uintptr_t rva = 0x17490670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJDEIPBNMOB"; using Fn = Fn_MJDEIPBNMOB; };
    ::System::Boolean MJDEIPBNMOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHFNFCIFFH_MJDEIPBNMOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHFNFCIFFH_MJDEIPBNMOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MCICJIGBFLJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MCICJIGBFLJ { static constexpr ::std::uintptr_t rva = 0x17490840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCICJIGBFLJ"; using Fn = Fn_MCICJIGBFLJ; };
    ::System::Boolean MCICJIGBFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHFNFCIFFH_MCICJIGBFLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHFNFCIFFH_MCICJIGBFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAAHJCEHJDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MAAHJCEHJDG { static constexpr ::std::uintptr_t rva = 0x17490940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAAHJCEHJDG"; using Fn = Fn_MAAHJCEHJDG; };
    ::System::Void MAAHJCEHJDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGHFNFCIFFH_MAAHJCEHJDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGHFNFCIFFH_MAAHJCEHJDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGHFNFCIFFH) == 0x20, "GGHFNFCIFFH size mismatch");
static_assert(offsetof(GGHFNFCIFFH, MCLOFGADJDC) == 0x10, "GGHFNFCIFFH.MCLOFGADJDC offset mismatch");
static_assert(offsetof(GGHFNFCIFFH, PHFMCACHFIJ) == 0x18, "GGHFNFCIFFH.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(GGHFNFCIFFH, HGKDEKECDAN) == 0x1C, "GGHFNFCIFFH.HGKDEKECDAN offset mismatch");
UNITYSDK_DIAG_POP
