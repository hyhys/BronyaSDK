#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AIMGBHJFAFK.h"

#define BAIJLECBNGN_CTOR_OFFSET UNITYSDK_OFFSET(0x1794E540)
#define BAIJLECBNGN_LLECCCIMBJP_OFFSET UNITYSDK_OFFSET(0x1794DF50)
#define BAIJLECBNGN_HHNFFFMBIKD_OFFSET UNITYSDK_OFFSET(0x1794E060)
#define BAIJLECBNGN_CMDKBLLNMIB_OFFSET UNITYSDK_OFFSET(0x1794E2F0)

namespace offsets {
struct BAIJLECBNGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78401u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDBOGJHLEIG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1794E540u;
    static constexpr ::std::uintptr_t kRva_LLECCCIMBJP = 0x1794DF50u;
    static constexpr int kSlot_LLECCCIMBJP = 4;
    static constexpr ::std::uintptr_t kRva_HHNFFFMBIKD = 0x1794E060u;
    static constexpr ::std::uintptr_t kRva_CMDKBLLNMIB = 0x1794E2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAIJLECBNGN_TypeDefinitionIndex = 78401u;
#pragma pack(push, 1)
class BAIJLECBNGN : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::AIMGBHJFAFK, ::BCIFBNNDPFE*>* BDBOGJHLEIG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1794E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIJLECBNGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIJLECBNGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLECCCIMBJP = ::BCIFBNNDPFE* (*)(void*, ::AIMGBHJFAFK, const ::MethodInfo*);
    struct Hook_LLECCCIMBJP { static constexpr ::std::uintptr_t rva = 0x1794DF50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LLECCCIMBJP"; using Fn = Fn_LLECCCIMBJP; };
    ::BCIFBNNDPFE* LLECCCIMBJP(::AIMGBHJFAFK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIJLECBNGN_LLECCCIMBJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCIFBNNDPFE* (*)(void*, ::AIMGBHJFAFK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIJLECBNGN_LLECCCIMBJP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::BCIFBNNDPFE* CallVirtual_LLECCCIMBJP(::AIMGBHJFAFK a1) {
        return ::unitysdk::invoke_virtual<::BCIFBNNDPFE*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HHNFFFMBIKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHNFFFMBIKD { static constexpr ::std::uintptr_t rva = 0x1794E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHNFFFMBIKD"; using Fn = Fn_HHNFFFMBIKD; };
    ::System::Void HHNFFFMBIKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIJLECBNGN_HHNFFFMBIKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIJLECBNGN_HHNFFFMBIKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMDKBLLNMIB = ::BCIFBNNDPFE* (*)(::RPG::GameCore::ComicDessertForumPostRow*, const ::MethodInfo*);
    struct Hook_CMDKBLLNMIB { static constexpr ::std::uintptr_t rva = 0x1794E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMDKBLLNMIB"; using Fn = Fn_CMDKBLLNMIB; };
    static ::BCIFBNNDPFE* CMDKBLLNMIB(::RPG::GameCore::ComicDessertForumPostRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIJLECBNGN_CMDKBLLNMIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCIFBNNDPFE* (*)(::RPG::GameCore::ComicDessertForumPostRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIJLECBNGN_CMDKBLLNMIB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAIJLECBNGN) == 0x18, "BAIJLECBNGN size mismatch");
static_assert(offsetof(BAIJLECBNGN, BDBOGJHLEIG) == 0x10, "BAIJLECBNGN.BDBOGJHLEIG offset mismatch");
UNITYSDK_DIAG_POP
