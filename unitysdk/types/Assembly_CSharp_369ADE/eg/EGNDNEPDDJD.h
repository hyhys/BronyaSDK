#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EGNDNEPDDJD_CTOR_OFFSET UNITYSDK_OFFSET(0x16BF0AE0)
#define EGNDNEPDDJD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16BF0B10)
#define EGNDNEPDDJD_GOIKDODLAAF_OFFSET UNITYSDK_OFFSET(0x16BF0B70)
#define EGNDNEPDDJD_ANIBGMNOJOG_OFFSET UNITYSDK_OFFSET(0x16BF0DD0)

namespace offsets {
struct EGNDNEPDDJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54939u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BF0AE0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16BF0B10u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_GOIKDODLAAF = 0x16BF0B70u;
    static constexpr ::std::uintptr_t kRva_ANIBGMNOJOG = 0x16BF0DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGNDNEPDDJD_TypeDefinitionIndex = 54939u;
#pragma pack(push, 1)
class EGNDNEPDDJD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::AKPJIJPHHKN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BF0AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::AKPJIJPHHKN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGNDNEPDDJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::AKPJIJPHHKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGNDNEPDDJD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16BF0B10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGNDNEPDDJD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGNDNEPDDJD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GOIKDODLAAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOIKDODLAAF { static constexpr ::std::uintptr_t rva = 0x16BF0B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOIKDODLAAF"; using Fn = Fn_GOIKDODLAAF; };
    ::System::Void GOIKDODLAAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGNDNEPDDJD_GOIKDODLAAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGNDNEPDDJD_GOIKDODLAAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANIBGMNOJOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANIBGMNOJOG { static constexpr ::std::uintptr_t rva = 0x16BF0DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANIBGMNOJOG"; using Fn = Fn_ANIBGMNOJOG; };
    ::System::Void ANIBGMNOJOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGNDNEPDDJD_ANIBGMNOJOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGNDNEPDDJD_ANIBGMNOJOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
