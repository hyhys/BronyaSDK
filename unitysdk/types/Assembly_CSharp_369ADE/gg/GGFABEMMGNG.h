#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GGFABEMMGNG_CTOR_OFFSET UNITYSDK_OFFSET(0x1748FD00)
#define GGFABEMMGNG_JHLOPJHGJFO_OFFSET UNITYSDK_OFFSET(0x1748F5B0)
#define GGFABEMMGNG_AKJABINEGDJ_OFFSET UNITYSDK_OFFSET(0x1748F610)

namespace offsets {
struct GGFABEMMGNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87399u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1748FD00u;
    static constexpr ::std::uintptr_t kRva_JHLOPJHGJFO = 0x1748F5B0u;
    static constexpr int kSlot_JHLOPJHGJFO = 4;
    static constexpr ::std::uintptr_t kRva_AKJABINEGDJ = 0x1748F610u;
    static constexpr int kSlot_AKJABINEGDJ = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGFABEMMGNG_TypeDefinitionIndex = 87399u;
#pragma pack(push, 1)
class GGFABEMMGNG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1748FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGFABEMMGNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGFABEMMGNG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHLOPJHGJFO = ::System::Boolean (*)(void*, ::MJDKJEIAABG*, const ::MethodInfo*);
    struct Hook_JHLOPJHGJFO { static constexpr ::std::uintptr_t rva = 0x1748F5B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JHLOPJHGJFO"; using Fn = Fn_JHLOPJHGJFO; };
    ::System::Boolean JHLOPJHGJFO(::MJDKJEIAABG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGFABEMMGNG_JHLOPJHGJFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MJDKJEIAABG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGFABEMMGNG_JHLOPJHGJFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JHLOPJHGJFO(::MJDKJEIAABG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AKJABINEGDJ = ::Il2CppList<::LGKNPHGNNDI*>* (*)(void*, ::MJDKJEIAABG*, ::GLHGCJPGNGB*, const ::MethodInfo*);
    struct Hook_AKJABINEGDJ { static constexpr ::std::uintptr_t rva = 0x1748F610u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AKJABINEGDJ"; using Fn = Fn_AKJABINEGDJ; };
    ::Il2CppList<::LGKNPHGNNDI*>* AKJABINEGDJ(::MJDKJEIAABG* a1, ::GLHGCJPGNGB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGFABEMMGNG_AKJABINEGDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LGKNPHGNNDI*>* (*)(void*, ::MJDKJEIAABG*, ::GLHGCJPGNGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGFABEMMGNG_AKJABINEGDJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppList<::LGKNPHGNNDI*>* CallVirtual_AKJABINEGDJ(::MJDKJEIAABG* a1, ::GLHGCJPGNGB* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::LGKNPHGNNDI*>*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGFABEMMGNG) == 0x10, "GGFABEMMGNG size mismatch");
UNITYSDK_DIAG_POP
