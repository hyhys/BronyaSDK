#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eh/EHKGGCKICFI.h"

#define ILLCGJBGEPK_CTOR_OFFSET UNITYSDK_OFFSET(0xBE72500)
#define ILLCGJBGEPK_AEFACGHJOOA_OFFSET UNITYSDK_OFFSET(0xBE71CC0)
#define ILLCGJBGEPK_HHNFFFMBIKD_OFFSET UNITYSDK_OFFSET(0xBE71DD0)
#define ILLCGJBGEPK_CMDKBLLNMIB_OFFSET UNITYSDK_OFFSET(0xBE72380)

namespace offsets {
struct ILLCGJBGEPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78400u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDBOGJHLEIG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE72500u;
    static constexpr ::std::uintptr_t kRva_AEFACGHJOOA = 0xBE71CC0u;
    static constexpr int kSlot_AEFACGHJOOA = 4;
    static constexpr ::std::uintptr_t kRva_HHNFFFMBIKD = 0xBE71DD0u;
    static constexpr ::std::uintptr_t kRva_CMDKBLLNMIB = 0xBE72380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILLCGJBGEPK_TypeDefinitionIndex = 78400u;
#pragma pack(push, 1)
class ILLCGJBGEPK : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::EHKGGCKICFI, ::NOICEJKDOLF*>* BDBOGJHLEIG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE72500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILLCGJBGEPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILLCGJBGEPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEFACGHJOOA = ::NOICEJKDOLF* (*)(void*, ::EHKGGCKICFI, const ::MethodInfo*);
    struct Hook_AEFACGHJOOA { static constexpr ::std::uintptr_t rva = 0xBE71CC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AEFACGHJOOA"; using Fn = Fn_AEFACGHJOOA; };
    ::NOICEJKDOLF* AEFACGHJOOA(::EHKGGCKICFI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILLCGJBGEPK_AEFACGHJOOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NOICEJKDOLF* (*)(void*, ::EHKGGCKICFI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILLCGJBGEPK_AEFACGHJOOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::NOICEJKDOLF* CallVirtual_AEFACGHJOOA(::EHKGGCKICFI a1) {
        return ::unitysdk::invoke_virtual<::NOICEJKDOLF*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HHNFFFMBIKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHNFFFMBIKD { static constexpr ::std::uintptr_t rva = 0xBE71DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHNFFFMBIKD"; using Fn = Fn_HHNFFFMBIKD; };
    ::System::Void HHNFFFMBIKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILLCGJBGEPK_HHNFFFMBIKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILLCGJBGEPK_HHNFFFMBIKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMDKBLLNMIB = ::NOICEJKDOLF* (*)(::RPG::GameCore::ComicDessertForumCommentRow*, ::Il2CppDictionary<::EHKGGCKICFI, ::Il2CppList<::EHKGGCKICFI>*>*, const ::MethodInfo*);
    struct Hook_CMDKBLLNMIB { static constexpr ::std::uintptr_t rva = 0xBE72380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMDKBLLNMIB"; using Fn = Fn_CMDKBLLNMIB; };
    static ::NOICEJKDOLF* CMDKBLLNMIB(::RPG::GameCore::ComicDessertForumCommentRow* a1, ::Il2CppDictionary<::EHKGGCKICFI, ::Il2CppList<::EHKGGCKICFI>*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILLCGJBGEPK_CMDKBLLNMIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NOICEJKDOLF* (*)(::RPG::GameCore::ComicDessertForumCommentRow*, ::Il2CppDictionary<::EHKGGCKICFI, ::Il2CppList<::EHKGGCKICFI>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILLCGJBGEPK_CMDKBLLNMIB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILLCGJBGEPK) == 0x18, "ILLCGJBGEPK size mismatch");
static_assert(offsetof(ILLCGJBGEPK, BDBOGJHLEIG) == 0x10, "ILLCGJBGEPK.BDBOGJHLEIG offset mismatch");
UNITYSDK_DIAG_POP
