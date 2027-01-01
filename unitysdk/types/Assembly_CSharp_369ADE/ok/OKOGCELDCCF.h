#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKOGCELDCCF_CTOR_OFFSET UNITYSDK_OFFSET(0xCFE86E0)
#define OKOGCELDCCF_JHLOPJHGJFO_OFFSET UNITYSDK_OFFSET(0xCFE80F0)
#define OKOGCELDCCF_AKJABINEGDJ_OFFSET UNITYSDK_OFFSET(0xCFE8160)
#define OKOGCELDCCF_JOMFMJCNEKJ_OFFSET UNITYSDK_OFFSET(0xCFE8460)

namespace offsets {
struct OKOGCELDCCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87398u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFE86E0u;
    static constexpr ::std::uintptr_t kRva_JHLOPJHGJFO = 0xCFE80F0u;
    static constexpr int kSlot_JHLOPJHGJFO = 4;
    static constexpr ::std::uintptr_t kRva_AKJABINEGDJ = 0xCFE8160u;
    static constexpr int kSlot_AKJABINEGDJ = 5;
    static constexpr ::std::uintptr_t kRva_JOMFMJCNEKJ = 0xCFE8460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKOGCELDCCF_TypeDefinitionIndex = 87398u;
#pragma pack(push, 1)
class OKOGCELDCCF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFE86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOGCELDCCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOGCELDCCF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHLOPJHGJFO = ::System::Boolean (*)(void*, ::MJDKJEIAABG*, const ::MethodInfo*);
    struct Hook_JHLOPJHGJFO { static constexpr ::std::uintptr_t rva = 0xCFE80F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JHLOPJHGJFO"; using Fn = Fn_JHLOPJHGJFO; };
    ::System::Boolean JHLOPJHGJFO(::MJDKJEIAABG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOGCELDCCF_JHLOPJHGJFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MJDKJEIAABG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOGCELDCCF_JHLOPJHGJFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JHLOPJHGJFO(::MJDKJEIAABG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AKJABINEGDJ = ::Il2CppList<::LGKNPHGNNDI*>* (*)(void*, ::MJDKJEIAABG*, ::GLHGCJPGNGB*, const ::MethodInfo*);
    struct Hook_AKJABINEGDJ { static constexpr ::std::uintptr_t rva = 0xCFE8160u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AKJABINEGDJ"; using Fn = Fn_AKJABINEGDJ; };
    ::Il2CppList<::LGKNPHGNNDI*>* AKJABINEGDJ(::MJDKJEIAABG* a1, ::GLHGCJPGNGB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOGCELDCCF_AKJABINEGDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LGKNPHGNNDI*>* (*)(void*, ::MJDKJEIAABG*, ::GLHGCJPGNGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOGCELDCCF_AKJABINEGDJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppList<::LGKNPHGNNDI*>* CallVirtual_AKJABINEGDJ(::MJDKJEIAABG* a1, ::GLHGCJPGNGB* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::LGKNPHGNNDI*>*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_JOMFMJCNEKJ = ::DNIDONCOAEE* (*)(::Il2CppObject*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_JOMFMJCNEKJ { static constexpr ::std::uintptr_t rva = 0xCFE8460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOMFMJCNEKJ"; using Fn = Fn_JOMFMJCNEKJ; };
    static ::DNIDONCOAEE* JOMFMJCNEKJ(::Il2CppObject* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOGCELDCCF_JOMFMJCNEKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DNIDONCOAEE* (*)(::Il2CppObject*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOGCELDCCF_JOMFMJCNEKJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKOGCELDCCF) == 0x10, "OKOGCELDCCF size mismatch");
UNITYSDK_DIAG_POP
