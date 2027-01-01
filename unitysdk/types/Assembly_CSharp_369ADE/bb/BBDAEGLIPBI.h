#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBDAEGLIPBI_CTOR_OFFSET UNITYSDK_OFFSET(0x17965350)
#define BBDAEGLIPBI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17965380)
#define BBDAEGLIPBI_MJPDNDBFKJC_OFFSET UNITYSDK_OFFSET(0x17965B00)

namespace offsets {
struct BBDAEGLIPBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60887u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17965350u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17965380u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_MJPDNDBFKJC = 0x17965B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBDAEGLIPBI_TypeDefinitionIndex = 60887u;
#pragma pack(push, 1)
class BBDAEGLIPBI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueTournSetExhibitionBoothImage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17965350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RogueTournSetExhibitionBoothImage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDAEGLIPBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueTournSetExhibitionBoothImage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDAEGLIPBI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17965380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDAEGLIPBI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDAEGLIPBI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MJPDNDBFKJC = ::RPG::Client::RogueTournExhibitionInfo* (*)(const ::MethodInfo*);
    struct Hook_MJPDNDBFKJC { static constexpr ::std::uintptr_t rva = 0x17965B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJPDNDBFKJC"; using Fn = Fn_MJPDNDBFKJC; };
    static ::RPG::Client::RogueTournExhibitionInfo* MJPDNDBFKJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDAEGLIPBI_MJPDNDBFKJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournExhibitionInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDAEGLIPBI_MJPDNDBFKJC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
