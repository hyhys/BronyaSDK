#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOJIGLHBPNG_CTOR_OFFSET UNITYSDK_OFFSET(0x173204A0)
#define FOJIGLHBPNG_AFFANNGBPPP_OFFSET UNITYSDK_OFFSET(0x173203E0)
#define FOJIGLHBPNG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17320420)
#define FOJIGLHBPNG_PPDMPMPJLGJ_OFFSET UNITYSDK_OFFSET(0x17320790)
#define FOJIGLHBPNG_CMJPFJNJGKI_OFFSET UNITYSDK_OFFSET(0x173208B0)
#define FOJIGLHBPNG_HIDPPLAJLLG_OFFSET UNITYSDK_OFFSET(0x17320940)
#define FOJIGLHBPNG_FAACLPOJEGB_OFFSET UNITYSDK_OFFSET(0x173205C0)

namespace offsets {
struct FOJIGLHBPNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82347u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLNKMNBCDNA = 0x10u;
    static constexpr ::std::size_t kField_IPFDFOLOCKD = 0x18u;
    static constexpr ::std::size_t kField_BECABMLCIAJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173204A0u;
    static constexpr ::std::uintptr_t kRva_AFFANNGBPPP = 0x173203E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17320420u;
    static constexpr ::std::uintptr_t kRva_PPDMPMPJLGJ = 0x17320790u;
    static constexpr ::std::uintptr_t kRva_CMJPFJNJGKI = 0x173208B0u;
    static constexpr ::std::uintptr_t kRva_HIDPPLAJLLG = 0x17320940u;
    static constexpr ::std::uintptr_t kRva_FAACLPOJEGB = 0x173205C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOJIGLHBPNG_TypeDefinitionIndex = 82347u;
#pragma pack(push, 1)
class FOJIGLHBPNG : public ::Il2CppObject {
public:
    ::RPG::GameCore::LittleGameLevelConfig* OLNKMNBCDNA; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::LittleGameEntityConfig*>* IPFDFOLOCKD; // 0x18
    ::AFLHEGNAGAB* BECABMLCIAJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AFLHEGNAGAB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173204A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AFLHEGNAGAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOJIGLHBPNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFLHEGNAGAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOJIGLHBPNG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFFANNGBPPP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AFFANNGBPPP { static constexpr ::std::uintptr_t rva = 0x173203E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFFANNGBPPP"; using Fn = Fn_AFFANNGBPPP; };
    ::System::String* AFFANNGBPPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOJIGLHBPNG_AFFANNGBPPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOJIGLHBPNG_AFFANNGBPPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FOJIGLHBPNG* (*)(::AFLHEGNAGAB*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17320420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FOJIGLHBPNG* BPLPBPMEODA(::AFLHEGNAGAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOJIGLHBPNG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOJIGLHBPNG* (*)(::AFLHEGNAGAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOJIGLHBPNG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PPDMPMPJLGJ = ::RPG::GameCore::LittleGameEntityConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PPDMPMPJLGJ { static constexpr ::std::uintptr_t rva = 0x17320790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPDMPMPJLGJ"; using Fn = Fn_PPDMPMPJLGJ; };
    ::RPG::GameCore::LittleGameEntityConfig* PPDMPMPJLGJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOJIGLHBPNG_PPDMPMPJLGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LittleGameEntityConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOJIGLHBPNG_PPDMPMPJLGJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMJPFJNJGKI = ::RPG::GameCore::CakeRaceRegionConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CMJPFJNJGKI { static constexpr ::std::uintptr_t rva = 0x173208B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMJPFJNJGKI"; using Fn = Fn_CMJPFJNJGKI; };
    ::RPG::GameCore::CakeRaceRegionConfig* CMJPFJNJGKI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOJIGLHBPNG_CMJPFJNJGKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceRegionConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOJIGLHBPNG_CMJPFJNJGKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIDPPLAJLLG = ::RPG::GameCore::CakeRaceRegionConfig* (*)(void*, ::System::UInt32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_HIDPPLAJLLG { static constexpr ::std::uintptr_t rva = 0x17320940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDPPLAJLLG"; using Fn = Fn_HIDPPLAJLLG; };
    ::RPG::GameCore::CakeRaceRegionConfig* HIDPPLAJLLG(::System::UInt32 a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOJIGLHBPNG_HIDPPLAJLLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceRegionConfig* (*)(void*, ::System::UInt32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOJIGLHBPNG_HIDPPLAJLLG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FAACLPOJEGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FAACLPOJEGB { static constexpr ::std::uintptr_t rva = 0x173205C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAACLPOJEGB"; using Fn = Fn_FAACLPOJEGB; };
    ::System::Void FAACLPOJEGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOJIGLHBPNG_FAACLPOJEGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOJIGLHBPNG_FAACLPOJEGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOJIGLHBPNG) == 0x28, "FOJIGLHBPNG size mismatch");
static_assert(offsetof(FOJIGLHBPNG, OLNKMNBCDNA) == 0x10, "FOJIGLHBPNG.OLNKMNBCDNA offset mismatch");
static_assert(offsetof(FOJIGLHBPNG, IPFDFOLOCKD) == 0x18, "FOJIGLHBPNG.IPFDFOLOCKD offset mismatch");
static_assert(offsetof(FOJIGLHBPNG, BECABMLCIAJ) == 0x20, "FOJIGLHBPNG.BECABMLCIAJ offset mismatch");
UNITYSDK_DIAG_POP
