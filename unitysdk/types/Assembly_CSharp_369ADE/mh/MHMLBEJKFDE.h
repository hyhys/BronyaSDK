#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MHMLBEJKFDE_CTOR_OFFSET UNITYSDK_OFFSET(0xC986150)
#define MHMLBEJKFDE_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC9856B0)
#define MHMLBEJKFDE_MCFLBFCDADF_OFFSET UNITYSDK_OFFSET(0xC985870)
#define MHMLBEJKFDE_EJKLMMPEDBE_OFFSET UNITYSDK_OFFSET(0xC985A00)
#define MHMLBEJKFDE_HKAHLNPMLHL_OFFSET UNITYSDK_OFFSET(0xC9858D0)
#define MHMLBEJKFDE_DEFEFLKBPOK_OFFSET UNITYSDK_OFFSET(0xC985B00)
#define MHMLBEJKFDE_GBCBKAOOKMK_OFFSET UNITYSDK_OFFSET(0xC985E00)

namespace offsets {
struct MHMLBEJKFDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72581u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AELAGDGDBNO = 0x10u;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x18u;
    static constexpr ::std::size_t kField_GDEICGCKOAM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC986150u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC9856B0u;
    static constexpr ::std::uintptr_t kRva_MCFLBFCDADF = 0xC985870u;
    static constexpr ::std::uintptr_t kRva_EJKLMMPEDBE = 0xC985A00u;
    static constexpr ::std::uintptr_t kRva_HKAHLNPMLHL = 0xC9858D0u;
    static constexpr ::std::uintptr_t kRva_DEFEFLKBPOK = 0xC985B00u;
    static constexpr ::std::uintptr_t kRva_GBCBKAOOKMK = 0xC985E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHMLBEJKFDE_TypeDefinitionIndex = 72581u;
#pragma pack(push, 1)
class MHMLBEJKFDE : public ::Il2CppObject {
public:
    using CMACEHOJOCH = ::MHMLBEJKFDE__CMACEHOJOCH;
    ::Il2CppObject* AELAGDGDBNO; // 0x10
    ::ECMDJLGJFHH* CEFLLELKFOP; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::MHMLBEJKFDE__CMACEHOJOCH*>* GDEICGCKOAM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC986150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHMLBEJKFDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHMLBEJKFDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC9856B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHMLBEJKFDE_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHMLBEJKFDE_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCFLBFCDADF = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MCFLBFCDADF { static constexpr ::std::uintptr_t rva = 0xC985870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCFLBFCDADF"; using Fn = Fn_MCFLBFCDADF; };
    ::Il2CppObject* MCFLBFCDADF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHMLBEJKFDE_MCFLBFCDADF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHMLBEJKFDE_MCFLBFCDADF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJKLMMPEDBE = ::RPG::Client::EmotionData* (*)(void*, ::System::UInt32, ::RPG::GameCore::EmotionID, const ::MethodInfo*);
    struct Hook_EJKLMMPEDBE { static constexpr ::std::uintptr_t rva = 0xC985A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJKLMMPEDBE"; using Fn = Fn_EJKLMMPEDBE; };
    ::RPG::Client::EmotionData* EJKLMMPEDBE(::System::UInt32 a1, ::RPG::GameCore::EmotionID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHMLBEJKFDE_EJKLMMPEDBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EmotionData* (*)(void*, ::System::UInt32, ::RPG::GameCore::EmotionID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHMLBEJKFDE_EJKLMMPEDBE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKAHLNPMLHL = ::MHMLBEJKFDE__CMACEHOJOCH* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HKAHLNPMLHL { static constexpr ::std::uintptr_t rva = 0xC9858D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKAHLNPMLHL"; using Fn = Fn_HKAHLNPMLHL; };
    ::MHMLBEJKFDE__CMACEHOJOCH* HKAHLNPMLHL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHMLBEJKFDE_HKAHLNPMLHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MHMLBEJKFDE__CMACEHOJOCH* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHMLBEJKFDE_HKAHLNPMLHL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEFEFLKBPOK = ::MHMLBEJKFDE__CMACEHOJOCH* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DEFEFLKBPOK { static constexpr ::std::uintptr_t rva = 0xC985B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEFEFLKBPOK"; using Fn = Fn_DEFEFLKBPOK; };
    ::MHMLBEJKFDE__CMACEHOJOCH* DEFEFLKBPOK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHMLBEJKFDE_DEFEFLKBPOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MHMLBEJKFDE__CMACEHOJOCH* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHMLBEJKFDE_DEFEFLKBPOK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBCBKAOOKMK = ::RPG::Client::AvatarEmotionClipConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GBCBKAOOKMK { static constexpr ::std::uintptr_t rva = 0xC985E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBCBKAOOKMK"; using Fn = Fn_GBCBKAOOKMK; };
    ::RPG::Client::AvatarEmotionClipConfig* GBCBKAOOKMK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHMLBEJKFDE_GBCBKAOOKMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarEmotionClipConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHMLBEJKFDE_GBCBKAOOKMK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHMLBEJKFDE) == 0x28, "MHMLBEJKFDE size mismatch");
static_assert(offsetof(MHMLBEJKFDE, AELAGDGDBNO) == 0x10, "MHMLBEJKFDE.AELAGDGDBNO offset mismatch");
static_assert(offsetof(MHMLBEJKFDE, CEFLLELKFOP) == 0x18, "MHMLBEJKFDE.CEFLLELKFOP offset mismatch");
static_assert(offsetof(MHMLBEJKFDE, GDEICGCKOAM) == 0x20, "MHMLBEJKFDE.GDEICGCKOAM offset mismatch");
UNITYSDK_DIAG_POP
