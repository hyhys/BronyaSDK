#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/gn/GNEGKIBNHLD.h"

#define AHLKNNCGEIH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E54D690)
#define AHLKNNCGEIH_BGGBCGDCJLL_OFFSET UNITYSDK_OFFSET(0x1E54D6B0)
#define AHLKNNCGEIH_BDFPECFMJAB_OFFSET UNITYSDK_OFFSET(0x1E54D860)
#define AHLKNNCGEIH_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E54D930)

namespace offsets {
struct AHLKNNCGEIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38082u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E54D690u;
    static constexpr ::std::uintptr_t kRva_BGGBCGDCJLL = 0x1E54D6B0u;
    static constexpr ::std::uintptr_t kRva_BDFPECFMJAB = 0x1E54D860u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E54D930u;
    static constexpr int kSlot_Initialize = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHLKNNCGEIH_TypeDefinitionIndex = 38082u;
#pragma pack(push, 1)
class AHLKNNCGEIH : public ::GNEGKIBNHLD {
public:
    ::PLAJONHLDJN* FLMODBLFAGD; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PLAJONHLDJN*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E54D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLAJONHLDJN* a1, ::AIMNKMEFBKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLKNNCGEIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAJONHLDJN*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLKNNCGEIH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BGGBCGDCJLL = ::System::Void (*)(void*, ::CJCHKDLALDN*, const ::MethodInfo*);
    struct Hook_BGGBCGDCJLL { static constexpr ::std::uintptr_t rva = 0x1E54D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGGBCGDCJLL"; using Fn = Fn_BGGBCGDCJLL; };
    ::System::Void BGGBCGDCJLL(::CJCHKDLALDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLKNNCGEIH_BGGBCGDCJLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJCHKDLALDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLKNNCGEIH_BGGBCGDCJLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDFPECFMJAB = ::CJCHKDLALDN* (*)(void*, const ::MethodInfo*);
    struct Hook_BDFPECFMJAB { static constexpr ::std::uintptr_t rva = 0x1E54D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDFPECFMJAB"; using Fn = Fn_BDFPECFMJAB; };
    ::CJCHKDLALDN* BDFPECFMJAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLKNNCGEIH_BDFPECFMJAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJCHKDLALDN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLKNNCGEIH_BDFPECFMJAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E54D930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLKNNCGEIH_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLKNNCGEIH_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHLKNNCGEIH) == 0x38, "AHLKNNCGEIH size mismatch");
static_assert(offsetof(AHLKNNCGEIH, FLMODBLFAGD) == 0x30, "AHLKNNCGEIH.FLMODBLFAGD offset mismatch");
UNITYSDK_DIAG_POP
