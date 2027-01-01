#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/na/NativeStringRef.h"

#define RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET UNITYSDK_OFFSET(0xF6AFD60)
#define RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_2 UNITYSDK_OFFSET(0xF6AFE40)
#define RPG_CLIENT_TEXTEXTENSIONS_SETCUSTOMIZEDTEXT_OFFSET UNITYSDK_OFFSET(0xF6AFEB0)
#define RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_3 UNITYSDK_OFFSET(0xF6AFFC0)
#define RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_4 UNITYSDK_OFFSET(0xF6B0070)
#define RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_5 UNITYSDK_OFFSET(0xF6B0120)
#define RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXTID_OFFSET UNITYSDK_OFFSET(0xF6B01D0)
#define RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXTIDWITHCUSTOMSELECTPATTERN_OFFSET UNITYSDK_OFFSET(0xF6B0310)
#define RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXTCOLOR_OFFSET UNITYSDK_OFFSET(0xF6B0470)
#define RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXTCOLORWITHORIGINALPHA_OFFSET UNITYSDK_OFFSET(0xF6B05E0)
#define RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_6 UNITYSDK_OFFSET(0xF6B0830)
#define RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_7 UNITYSDK_OFFSET(0xF6B0910)
#define RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_8 UNITYSDK_OFFSET(0xF6B0A40)
#define RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXTID_OFFSET_2 UNITYSDK_OFFSET(0xF6B0B70)
#define RPG_CLIENT_TEXTEXTENSIONS_SAFEREFRESHTEXTIDPARAMS_OFFSET UNITYSDK_OFFSET(0xF6B0C40)
#define RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_9 UNITYSDK_OFFSET(0xF6B0CA0)
#define RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_10 UNITYSDK_OFFSET(0xF6B0D10)
#define RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_11 UNITYSDK_OFFSET(0xF6B0E10)
#define RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXTCOLOR_OFFSET_2 UNITYSDK_OFFSET(0xF6B0F10)

namespace RPG::Client {
namespace offsets {
struct TextExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76089u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SafeSetText = 0xF6AFD60u;
    static constexpr ::std::uintptr_t kRva_SafeSetText_2 = 0xF6AFE40u;
    static constexpr ::std::uintptr_t kRva_SetCustomizedText = 0xF6AFEB0u;
    static constexpr ::std::uintptr_t kRva_SafeSetText_3 = 0xF6AFFC0u;
    static constexpr ::std::uintptr_t kRva_SafeSetText_4 = 0xF6B0070u;
    static constexpr ::std::uintptr_t kRva_SafeSetText_5 = 0xF6B0120u;
    static constexpr ::std::uintptr_t kRva_SafeSetTextID = 0xF6B01D0u;
    static constexpr ::std::uintptr_t kRva_SafeSetTextIDWithCustomSelectPattern = 0xF6B0310u;
    static constexpr ::std::uintptr_t kRva_SafeSetTextColor = 0xF6B0470u;
    static constexpr ::std::uintptr_t kRva_SafeSetTextColorWithOriginAlpha = 0xF6B05E0u;
    static constexpr ::std::uintptr_t kRva_SafeSetText_6 = 0xF6B0830u;
    static constexpr ::std::uintptr_t kRva_SafeSetText_7 = 0xF6B0910u;
    static constexpr ::std::uintptr_t kRva_SafeSetText_8 = 0xF6B0A40u;
    static constexpr ::std::uintptr_t kRva_SafeSetTextID_2 = 0xF6B0B70u;
    static constexpr ::std::uintptr_t kRva_SafeRefreshTextIDParams = 0xF6B0C40u;
    static constexpr ::std::uintptr_t kRva_SafeSetText_9 = 0xF6B0CA0u;
    static constexpr ::std::uintptr_t kRva_SafeSetText_10 = 0xF6B0D10u;
    static constexpr ::std::uintptr_t kRva_SafeSetText_11 = 0xF6B0E10u;
    static constexpr ::std::uintptr_t kRva_SafeSetTextColor_2 = 0xF6B0F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextExtensions_TypeDefinitionIndex = 76089u;
#pragma pack(push, 1)
class TextExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SafeSetText = ::System::Void (*)(::UnityEngine::UI::Text*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetText { static constexpr ::std::uintptr_t rva = 0xF6AFD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetText"; using Fn = Fn_SafeSetText; };
    static ::System::Void SafeSetText(::UnityEngine::UI::Text* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Text*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeSetText_2 = ::System::Void (*)(::UnityEngine::UI::Text*, ::UnityEngine::NativeStringRef, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetText_2 { static constexpr ::std::uintptr_t rva = 0xF6AFE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetText"; using Fn = Fn_SafeSetText_2; };
    static ::System::Void SafeSetText_2(::UnityEngine::UI::Text* a1, ::UnityEngine::NativeStringRef a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Text*, ::UnityEngine::NativeStringRef, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetCustomizedText = ::System::Void (*)(::UnityEngine::UI::Text*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCustomizedText { static constexpr ::std::uintptr_t rva = 0xF6AFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomizedText"; using Fn = Fn_SetCustomizedText; };
    static ::System::Void SetCustomizedText(::UnityEngine::UI::Text* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTEXTENSIONS_SETCUSTOMIZEDTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Text*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTEXTENSIONS_SETCUSTOMIZEDTEXT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeSetText_3 = ::System::Void (*)(::UnityEngine::UI::Text*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetText_3 { static constexpr ::std::uintptr_t rva = 0xF6AFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetText"; using Fn = Fn_SafeSetText_3; };
    static ::System::Void SafeSetText_3(::UnityEngine::UI::Text* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Text*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_3);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeSetText_4 = ::System::Void (*)(::UnityEngine::UI::Text*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetText_4 { static constexpr ::std::uintptr_t rva = 0xF6B0070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetText"; using Fn = Fn_SafeSetText_4; };
    static ::System::Void SafeSetText_4(::UnityEngine::UI::Text* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Text*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_4);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeSetText_5 = ::System::Void (*)(::UnityEngine::UI::Text*, ::System::Int64, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetText_5 { static constexpr ::std::uintptr_t rva = 0xF6B0120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetText"; using Fn = Fn_SafeSetText_5; };
    static ::System::Void SafeSetText_5(::UnityEngine::UI::Text* a1, ::System::Int64 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Text*, ::System::Int64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_5);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeSetTextID = ::System::Void (*)(::UnityEngine::UI::Text*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_SafeSetTextID { static constexpr ::std::uintptr_t rva = 0xF6B01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetTextID"; using Fn = Fn_SafeSetTextID; };
    static ::System::Void SafeSetTextID(::UnityEngine::UI::Text* a1, ::RPG::Client::TextID a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Text*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXTID_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeSetTextIDWithCustomSelectPattern = ::System::Void (*)(::UnityEngine::UI::Text*, ::RPG::Client::TextID, ::Il2CppList<::System::Boolean>*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_SafeSetTextIDWithCustomSelectPattern { static constexpr ::std::uintptr_t rva = 0xF6B0310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetTextIDWithCustomSelectPattern"; using Fn = Fn_SafeSetTextIDWithCustomSelectPattern; };
    static ::System::Void SafeSetTextIDWithCustomSelectPattern(::UnityEngine::UI::Text* a1, ::RPG::Client::TextID a2, ::Il2CppList<::System::Boolean>* a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXTIDWITHCUSTOMSELECTPATTERN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Text*, ::RPG::Client::TextID, ::Il2CppList<::System::Boolean>*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXTIDWITHCUSTOMSELECTPATTERN_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SafeSetTextColor = ::System::Void (*)(::UnityEngine::UI::Text*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetTextColor { static constexpr ::std::uintptr_t rva = 0xF6B0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetTextColor"; using Fn = Fn_SafeSetTextColor; };
    static ::System::Void SafeSetTextColor(::UnityEngine::UI::Text* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXTCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Text*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXTCOLOR_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeSetTextColorWithOriginAlpha = ::System::Void (*)(::UnityEngine::UI::Text*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetTextColorWithOriginAlpha { static constexpr ::std::uintptr_t rva = 0xF6B05E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetTextColorWithOriginAlpha"; using Fn = Fn_SafeSetTextColorWithOriginAlpha; };
    static ::System::Void SafeSetTextColorWithOriginAlpha(::UnityEngine::UI::Text* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXTCOLORWITHORIGINALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Text*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXTCOLORWITHORIGINALPHA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeSetText_6 = ::System::Void (*)(::RPG::Client::LocalizedText*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetText_6 { static constexpr ::std::uintptr_t rva = 0xF6B0830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetText"; using Fn = Fn_SafeSetText_6; };
    static ::System::Void SafeSetText_6(::RPG::Client::LocalizedText* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LocalizedText*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_6);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeSetText_7 = ::System::Void (*)(::RPG::Client::LocalizedText*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetText_7 { static constexpr ::std::uintptr_t rva = 0xF6B0910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetText"; using Fn = Fn_SafeSetText_7; };
    static ::System::Void SafeSetText_7(::RPG::Client::LocalizedText* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LocalizedText*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_7);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeSetText_8 = ::System::Void (*)(::RPG::Client::LocalizedText*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetText_8 { static constexpr ::std::uintptr_t rva = 0xF6B0A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetText"; using Fn = Fn_SafeSetText_8; };
    static ::System::Void SafeSetText_8(::RPG::Client::LocalizedText* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LocalizedText*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_8);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeSetTextID_2 = ::System::Void (*)(::RPG::Client::LocalizedText*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_SafeSetTextID_2 { static constexpr ::std::uintptr_t rva = 0xF6B0B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetTextID"; using Fn = Fn_SafeSetTextID_2; };
    static ::System::Void SafeSetTextID_2(::RPG::Client::LocalizedText* a1, ::RPG::Client::TextID a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXTID_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LocalizedText*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXTID_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeRefreshTextIDParams = ::System::Void (*)(::RPG::Client::LocalizedText*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_SafeRefreshTextIDParams { static constexpr ::std::uintptr_t rva = 0xF6B0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeRefreshTextIDParams"; using Fn = Fn_SafeRefreshTextIDParams; };
    static ::System::Void SafeRefreshTextIDParams(::RPG::Client::LocalizedText* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTEXTENSIONS_SAFEREFRESHTEXTIDPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LocalizedText*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTEXTENSIONS_SAFEREFRESHTEXTIDPARAMS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SafeSetText_9 = ::System::Void (*)(::RPG::Client::LocalizedTextSDF*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetText_9 { static constexpr ::std::uintptr_t rva = 0xF6B0CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetText"; using Fn = Fn_SafeSetText_9; };
    static ::System::Void SafeSetText_9(::RPG::Client::LocalizedTextSDF* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LocalizedTextSDF*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_9);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeSetText_10 = ::System::Void (*)(::RPG::Client::LocalizedTextSDF*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetText_10 { static constexpr ::std::uintptr_t rva = 0xF6B0D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetText"; using Fn = Fn_SafeSetText_10; };
    static ::System::Void SafeSetText_10(::RPG::Client::LocalizedTextSDF* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LocalizedTextSDF*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_10);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeSetText_11 = ::System::Void (*)(::RPG::Client::LocalizedTextSDF*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetText_11 { static constexpr ::std::uintptr_t rva = 0xF6B0E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetText"; using Fn = Fn_SafeSetText_11; };
    static ::System::Void SafeSetText_11(::RPG::Client::LocalizedTextSDF* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LocalizedTextSDF*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXT_OFFSET_11);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SafeSetTextColor_2 = ::System::Void (*)(::RPG::Client::LocalizedTextSDF*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafeSetTextColor_2 { static constexpr ::std::uintptr_t rva = 0xF6B0F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSetTextColor"; using Fn = Fn_SafeSetTextColor_2; };
    static ::System::Void SafeSetTextColor_2(::RPG::Client::LocalizedTextSDF* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXTCOLOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LocalizedTextSDF*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTEXTENSIONS_SAFESETTEXTCOLOR_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextExtensions) == 0x10, "TextExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
