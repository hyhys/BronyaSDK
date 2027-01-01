#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/gn/GNEGKIBNHLD.h"

#define HPHKENBGGOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E64D4C0)
#define HPHKENBGGOJ_BGGBCGDCJLL_OFFSET UNITYSDK_OFFSET(0x1E64D4F0)
#define HPHKENBGGOJ_BDFPECFMJAB_OFFSET UNITYSDK_OFFSET(0x1E64D6A0)
#define HPHKENBGGOJ_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E64D770)
#define HPHKENBGGOJ_FMNLLMGPDHI_OFFSET UNITYSDK_OFFSET(0x1E64DA20)

namespace offsets {
struct HPHKENBGGOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38081u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPCMHJPCJLP = 0x30u;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x38u;
    static constexpr ::std::size_t kField_ECAMBMFIDKE = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E64D4C0u;
    static constexpr ::std::uintptr_t kRva_BGGBCGDCJLL = 0x1E64D4F0u;
    static constexpr ::std::uintptr_t kRva_BDFPECFMJAB = 0x1E64D6A0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E64D770u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_FMNLLMGPDHI = 0x1E64DA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPHKENBGGOJ_TypeDefinitionIndex = 38081u;
#pragma pack(push, 1)
class HPHKENBGGOJ : public ::GNEGKIBNHLD {
public:
    ::IJFIHJJPHNA* JPCMHJPCJLP; // 0x30
    ::GGDIMKDOIGA* FLMODBLFAGD; // 0x38
    ::System::UInt32 ECAMBMFIDKE; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GGDIMKDOIGA*, ::AIMNKMEFBKE*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E64D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GGDIMKDOIGA* a1, ::AIMNKMEFBKE* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHKENBGGOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGDIMKDOIGA*, ::AIMNKMEFBKE*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHKENBGGOJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BGGBCGDCJLL = ::System::Void (*)(void*, ::CJCHKDLALDN*, const ::MethodInfo*);
    struct Hook_BGGBCGDCJLL { static constexpr ::std::uintptr_t rva = 0x1E64D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGGBCGDCJLL"; using Fn = Fn_BGGBCGDCJLL; };
    ::System::Void BGGBCGDCJLL(::CJCHKDLALDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHKENBGGOJ_BGGBCGDCJLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJCHKDLALDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHKENBGGOJ_BGGBCGDCJLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDFPECFMJAB = ::CJCHKDLALDN* (*)(void*, const ::MethodInfo*);
    struct Hook_BDFPECFMJAB { static constexpr ::std::uintptr_t rva = 0x1E64D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDFPECFMJAB"; using Fn = Fn_BDFPECFMJAB; };
    ::CJCHKDLALDN* BDFPECFMJAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHKENBGGOJ_BDFPECFMJAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJCHKDLALDN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHKENBGGOJ_BDFPECFMJAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E64D770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHKENBGGOJ_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHKENBGGOJ_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FMNLLMGPDHI = ::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*);
    struct Hook_FMNLLMGPDHI { static constexpr ::std::uintptr_t rva = 0x1E64DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMNLLMGPDHI"; using Fn = Fn_FMNLLMGPDHI; };
    ::IJFIHJJPHNA* FMNLLMGPDHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHKENBGGOJ_FMNLLMGPDHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHKENBGGOJ_FMNLLMGPDHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPHKENBGGOJ) == 0x48, "HPHKENBGGOJ size mismatch");
static_assert(offsetof(HPHKENBGGOJ, JPCMHJPCJLP) == 0x30, "HPHKENBGGOJ.JPCMHJPCJLP offset mismatch");
static_assert(offsetof(HPHKENBGGOJ, FLMODBLFAGD) == 0x38, "HPHKENBGGOJ.FLMODBLFAGD offset mismatch");
static_assert(offsetof(HPHKENBGGOJ, ECAMBMFIDKE) == 0x40, "HPHKENBGGOJ.ECAMBMFIDKE offset mismatch");
UNITYSDK_DIAG_POP
