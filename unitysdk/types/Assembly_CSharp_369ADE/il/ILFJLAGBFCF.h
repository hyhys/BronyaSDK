#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILFJLAGBFCF_CTOR_OFFSET UNITYSDK_OFFSET(0xBE58D30)
#define ILFJLAGBFCF_EIBJEPFBKCE_OFFSET UNITYSDK_OFFSET(0xBE58D40)
#define ILFJLAGBFCF_MJJIPNGFKHO_OFFSET UNITYSDK_OFFSET(0xBE59460)
#define ILFJLAGBFCF_NIONLNOHODK_OFFSET UNITYSDK_OFFSET(0xBE595D0)
#define ILFJLAGBFCF_IPJDADIGOPK_OFFSET UNITYSDK_OFFSET(0xBE59150)
#define ILFJLAGBFCF_AMNKGFFKHHP_OFFSET UNITYSDK_OFFSET(0xBE59C90)

namespace offsets {
struct ILFJLAGBFCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81336u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_GPNPHPGLKLF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE58D30u;
    static constexpr ::std::uintptr_t kRva_EIBJEPFBKCE = 0xBE58D40u;
    static constexpr ::std::uintptr_t kRva_MJJIPNGFKHO = 0xBE59460u;
    static constexpr ::std::uintptr_t kRva_NIONLNOHODK = 0xBE595D0u;
    static constexpr ::std::uintptr_t kRva_IPJDADIGOPK = 0xBE59150u;
    static constexpr ::std::uintptr_t kRva_AMNKGFFKHHP = 0xBE59C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILFJLAGBFCF_TypeDefinitionIndex = 81336u;
#pragma pack(push, 1)
class ILFJLAGBFCF : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x18
    ::System::Boolean GPNPHPGLKLF; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JMHHBMNIJJB*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE58D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JMHHBMNIJJB* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFJLAGBFCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMHHBMNIJJB*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFJLAGBFCF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EIBJEPFBKCE = ::LPHINGPIEAJ* (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::System::String*, const ::MethodInfo*);
    struct Hook_EIBJEPFBKCE { static constexpr ::std::uintptr_t rva = 0xBE58D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIBJEPFBKCE"; using Fn = Fn_EIBJEPFBKCE; };
    ::LPHINGPIEAJ* EIBJEPFBKCE(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::RPG::Client::LittleGame::ComicDessert::AnchorType a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFJLAGBFCF_EIBJEPFBKCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFJLAGBFCF_EIBJEPFBKCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MJJIPNGFKHO = ::TutorialNode* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_MJJIPNGFKHO { static constexpr ::std::uintptr_t rva = 0xBE59460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJJIPNGFKHO"; using Fn = Fn_MJJIPNGFKHO; };
    static ::TutorialNode* MJJIPNGFKHO(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFJLAGBFCF_MJJIPNGFKHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TutorialNode* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFJLAGBFCF_MJJIPNGFKHO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NIONLNOHODK = ::LPHINGPIEAJ* (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::System::String*, ::NOEOAMBCKHB*, const ::MethodInfo*);
    struct Hook_NIONLNOHODK { static constexpr ::std::uintptr_t rva = 0xBE595D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIONLNOHODK"; using Fn = Fn_NIONLNOHODK; };
    ::LPHINGPIEAJ* NIONLNOHODK(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::RPG::Client::LittleGame::ComicDessert::AnchorType a3, ::System::String* a4, ::NOEOAMBCKHB* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFJLAGBFCF_NIONLNOHODK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::AnchorType, ::System::String*, ::NOEOAMBCKHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFJLAGBFCF_NIONLNOHODK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IPJDADIGOPK = ::LPHINGPIEAJ* (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_IPJDADIGOPK { static constexpr ::std::uintptr_t rva = 0xBE59150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPJDADIGOPK"; using Fn = Fn_IPJDADIGOPK; };
    ::LPHINGPIEAJ* IPJDADIGOPK(::System::String* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFJLAGBFCF_IPJDADIGOPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFJLAGBFCF_IPJDADIGOPK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AMNKGFFKHHP = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertProductView*, ::System::String*, const ::MethodInfo*);
    struct Hook_AMNKGFFKHHP { static constexpr ::std::uintptr_t rva = 0xBE59C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMNKGFFKHHP"; using Fn = Fn_AMNKGFFKHHP; };
    ::System::Void AMNKGFFKHHP(::RPG::Client::LittleGame::ComicDessert::ComicDessertProductView* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILFJLAGBFCF_AMNKGFFKHHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertProductView*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILFJLAGBFCF_AMNKGFFKHHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILFJLAGBFCF) == 0x28, "ILFJLAGBFCF size mismatch");
static_assert(offsetof(ILFJLAGBFCF, PDENFEFCAGN) == 0x10, "ILFJLAGBFCF.PDENFEFCAGN offset mismatch");
static_assert(offsetof(ILFJLAGBFCF, EEFMDEHLLFI) == 0x18, "ILFJLAGBFCF.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(ILFJLAGBFCF, GPNPHPGLKLF) == 0x20, "ILFJLAGBFCF.GPNPHPGLKLF offset mismatch");
UNITYSDK_DIAG_POP
