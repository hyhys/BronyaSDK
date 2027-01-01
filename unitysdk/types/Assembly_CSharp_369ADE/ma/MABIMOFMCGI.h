#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MABIMOFMCGI_HOLNLGABBPP_OFFSET UNITYSDK_OFFSET(0xC8564C0)
#define MABIMOFMCGI_HOLNLGABBPP_OFFSET_2 UNITYSDK_OFFSET(0xC856510)
#define MABIMOFMCGI_EPDIKIBENOL_OFFSET UNITYSDK_OFFSET(0xC856610)
#define MABIMOFMCGI_EPDIKIBENOL_OFFSET_2 UNITYSDK_OFFSET(0xC856660)
#define MABIMOFMCGI_FCJACPAGLHE_OFFSET UNITYSDK_OFFSET(0xC856750)
#define MABIMOFMCGI_DPHIJJOIAFA_OFFSET UNITYSDK_OFFSET(0xC856810)
#define MABIMOFMCGI_LMNAICFJPJJ_OFFSET UNITYSDK_OFFSET(0xC856850)
#define MABIMOFMCGI_JKHHJMDNIFO_OFFSET UNITYSDK_OFFSET(0xC8568A0)

namespace offsets {
struct MABIMOFMCGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81398u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HOLNLGABBPP = 0xC8564C0u;
    static constexpr ::std::uintptr_t kRva_HOLNLGABBPP_2 = 0xC856510u;
    static constexpr ::std::uintptr_t kRva_EPDIKIBENOL = 0xC856610u;
    static constexpr ::std::uintptr_t kRva_EPDIKIBENOL_2 = 0xC856660u;
    static constexpr ::std::uintptr_t kRva_FCJACPAGLHE = 0xC856750u;
    static constexpr ::std::uintptr_t kRva_DPHIJJOIAFA = 0xC856810u;
    static constexpr ::std::uintptr_t kRva_LMNAICFJPJJ = 0xC856850u;
    static constexpr ::std::uintptr_t kRva_JKHHJMDNIFO = 0xC8568A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MABIMOFMCGI_TypeDefinitionIndex = 81398u;
#pragma pack(push, 1)
class MABIMOFMCGI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HOLNLGABBPP = ::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, const ::MethodInfo*);
    struct Hook_HOLNLGABBPP { static constexpr ::std::uintptr_t rva = 0xC8564C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOLNLGABBPP"; using Fn = Fn_HOLNLGABBPP; };
    static ::System::Boolean HOLNLGABBPP(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABIMOFMCGI_HOLNLGABBPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABIMOFMCGI_HOLNLGABBPP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HOLNLGABBPP_2 = ::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HOLNLGABBPP_2 { static constexpr ::std::uintptr_t rva = 0xC856510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOLNLGABBPP"; using Fn = Fn_HOLNLGABBPP_2; };
    static ::System::Boolean HOLNLGABBPP_2(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABIMOFMCGI_HOLNLGABBPP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABIMOFMCGI_HOLNLGABBPP_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EPDIKIBENOL = ::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, const ::MethodInfo*);
    struct Hook_EPDIKIBENOL { static constexpr ::std::uintptr_t rva = 0xC856610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPDIKIBENOL"; using Fn = Fn_EPDIKIBENOL; };
    static ::System::Boolean EPDIKIBENOL(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABIMOFMCGI_EPDIKIBENOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABIMOFMCGI_EPDIKIBENOL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EPDIKIBENOL_2 = ::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EPDIKIBENOL_2 { static constexpr ::std::uintptr_t rva = 0xC856660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPDIKIBENOL"; using Fn = Fn_EPDIKIBENOL_2; };
    static ::System::Boolean EPDIKIBENOL_2(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABIMOFMCGI_EPDIKIBENOL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABIMOFMCGI_EPDIKIBENOL_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FCJACPAGLHE = ::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FCJACPAGLHE { static constexpr ::std::uintptr_t rva = 0xC856750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCJACPAGLHE"; using Fn = Fn_FCJACPAGLHE; };
    static ::System::Boolean FCJACPAGLHE(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABIMOFMCGI_FCJACPAGLHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABIMOFMCGI_FCJACPAGLHE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DPHIJJOIAFA = ::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, const ::MethodInfo*);
    struct Hook_DPHIJJOIAFA { static constexpr ::std::uintptr_t rva = 0xC856810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPHIJJOIAFA"; using Fn = Fn_DPHIJJOIAFA; };
    static ::System::Boolean DPHIJJOIAFA(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABIMOFMCGI_DPHIJJOIAFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABIMOFMCGI_DPHIJJOIAFA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LMNAICFJPJJ = ::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, const ::MethodInfo*);
    struct Hook_LMNAICFJPJJ { static constexpr ::std::uintptr_t rva = 0xC856850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMNAICFJPJJ"; using Fn = Fn_LMNAICFJPJJ; };
    static ::System::Boolean LMNAICFJPJJ(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABIMOFMCGI_LMNAICFJPJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABIMOFMCGI_LMNAICFJPJJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JKHHJMDNIFO = ::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, const ::MethodInfo*);
    struct Hook_JKHHJMDNIFO { static constexpr ::std::uintptr_t rva = 0xC8568A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKHHJMDNIFO"; using Fn = Fn_JKHHJMDNIFO; };
    static ::System::Boolean JKHHJMDNIFO(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABIMOFMCGI_JKHHJMDNIFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::ComicDessertGamePhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABIMOFMCGI_JKHHJMDNIFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MABIMOFMCGI) == 0x10, "MABIMOFMCGI size mismatch");
UNITYSDK_DIAG_POP
