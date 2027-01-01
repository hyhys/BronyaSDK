#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NMMLCJBLDGK_CTOR_OFFSET UNITYSDK_OFFSET(0xCD2BE20)
#define NMMLCJBLDGK_INIJCJJLPKM_OFFSET UNITYSDK_OFFSET(0xCD2BFE0)
#define NMMLCJBLDGK_MPFKCHHCIMO_OFFSET UNITYSDK_OFFSET(0xCD2C310)
#define NMMLCJBLDGK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD2C480)

namespace offsets {
struct NMMLCJBLDGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51700u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AEGNFADEBPP = 0x10u;
    static constexpr ::std::size_t kField_NCAJKLGAFCO = 0x18u;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x20u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD2BE20u;
    static constexpr ::std::uintptr_t kRva_INIJCJJLPKM = 0xCD2BFE0u;
    static constexpr int kSlot_INIJCJJLPKM = 4;
    static constexpr ::std::uintptr_t kRva_MPFKCHHCIMO = 0xCD2C310u;
    static constexpr int kSlot_MPFKCHHCIMO = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD2C480u;
    static constexpr int kSlot_Dispose = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMMLCJBLDGK_TypeDefinitionIndex = 51700u;
#pragma pack(push, 1)
class NMMLCJBLDGK : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::ICIMFKPDDMD*>* AEGNFADEBPP; // 0x10
    ::Il2CppDictionary<::System::String*, ::ICIMFKPDDMD*>* NCAJKLGAFCO; // 0x18
    ::UnityEngine::Transform* GKNBCPMJHMN; // 0x20
    ::System::Boolean GFAMGLFOMGI; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD2BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMMLCJBLDGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMMLCJBLDGK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INIJCJJLPKM = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_INIJCJJLPKM { static constexpr ::std::uintptr_t rva = 0xCD2BFE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "INIJCJJLPKM"; using Fn = Fn_INIJCJJLPKM; };
    ::UnityEngine::GameObject* INIJCJJLPKM(::System::String* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMMLCJBLDGK_INIJCJJLPKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMMLCJBLDGK_INIJCJJLPKM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_INIJCJJLPKM(::System::String* a1, ::UnityEngine::Transform* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_MPFKCHHCIMO = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_MPFKCHHCIMO { static constexpr ::std::uintptr_t rva = 0xCD2C310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MPFKCHHCIMO"; using Fn = Fn_MPFKCHHCIMO; };
    ::System::Void MPFKCHHCIMO(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMMLCJBLDGK_MPFKCHHCIMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMMLCJBLDGK_MPFKCHHCIMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MPFKCHHCIMO(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD2C480u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMMLCJBLDGK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMMLCJBLDGK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMMLCJBLDGK) == 0x30, "NMMLCJBLDGK size mismatch");
static_assert(offsetof(NMMLCJBLDGK, AEGNFADEBPP) == 0x10, "NMMLCJBLDGK.AEGNFADEBPP offset mismatch");
static_assert(offsetof(NMMLCJBLDGK, NCAJKLGAFCO) == 0x18, "NMMLCJBLDGK.NCAJKLGAFCO offset mismatch");
static_assert(offsetof(NMMLCJBLDGK, GKNBCPMJHMN) == 0x20, "NMMLCJBLDGK.GKNBCPMJHMN offset mismatch");
static_assert(offsetof(NMMLCJBLDGK, GFAMGLFOMGI) == 0x28, "NMMLCJBLDGK.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
