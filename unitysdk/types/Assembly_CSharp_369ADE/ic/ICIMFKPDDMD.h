#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICIMFKPDDMD_CTOR_OFFSET UNITYSDK_OFFSET(0x1793E8E0)
#define ICIMFKPDDMD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1793EA50)
#define ICIMFKPDDMD_INIJCJJLPKM_OFFSET_2 UNITYSDK_OFFSET(0x1793EAA0)
#define ICIMFKPDDMD_MPFKCHHCIMO_OFFSET UNITYSDK_OFFSET(0x1793EDD0)
#define ICIMFKPDDMD_NMENMJMBNOL_OFFSET UNITYSDK_OFFSET(0x1793EC20)

namespace offsets {
struct ICIMFKPDDMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74371u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEJIJFFILEB = 0x10u;
    static constexpr ::std::size_t kField_HMELCEOFACP = 0x18u;
    static constexpr ::std::size_t kField_BEHHICMOFIE = 0x20u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_FHOEGPHJJHB = 0x30u;
    static constexpr ::std::size_t kField_PHPDDOADFJA = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1793E8E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1793EA50u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_INIJCJJLPKM_2 = 0x1793EAA0u;
    static constexpr ::std::uintptr_t kRva_MPFKCHHCIMO = 0x1793EDD0u;
    static constexpr ::std::uintptr_t kRva_NMENMJMBNOL = 0x1793EC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICIMFKPDDMD_TypeDefinitionIndex = 74371u;
#pragma pack(push, 1)
class ICIMFKPDDMD : public ::Il2CppObject {
public:
    using NIMOMLGAEID = ::ICIMFKPDDMD__NIMOMLGAEID;
    ::System::String* GEJIJFFILEB; // 0x10
    ::RPG::Client::UIPrefabLoader* HMELCEOFACP; // 0x18
    ::Il2CppObject* BEHHICMOFIE; // 0x20
    ::ICIMFKPDDMD__NIMOMLGAEID* IGHAHBNLIJA; // 0x28
    ::System::Int32 FHOEGPHJJHB; // 0x30
    ::System::Boolean PHPDDOADFJA; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::ICIMFKPDDMD__NIMOMLGAEID*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1793E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::ICIMFKPDDMD__NIMOMLGAEID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICIMFKPDDMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::ICIMFKPDDMD__NIMOMLGAEID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICIMFKPDDMD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1793EA50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICIMFKPDDMD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICIMFKPDDMD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_INIJCJJLPKM_2 = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_INIJCJJLPKM_2 { static constexpr ::std::uintptr_t rva = 0x1793EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INIJCJJLPKM"; using Fn = Fn_INIJCJJLPKM_2; };
    ::UnityEngine::Transform* INIJCJJLPKM_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICIMFKPDDMD_INIJCJJLPKM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICIMFKPDDMD_INIJCJJLPKM_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPFKCHHCIMO = ::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_MPFKCHHCIMO { static constexpr ::std::uintptr_t rva = 0x1793EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPFKCHHCIMO"; using Fn = Fn_MPFKCHHCIMO; };
    ::System::Void MPFKCHHCIMO(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICIMFKPDDMD_MPFKCHHCIMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICIMFKPDDMD_MPFKCHHCIMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMENMJMBNOL = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NMENMJMBNOL { static constexpr ::std::uintptr_t rva = 0x1793EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMENMJMBNOL"; using Fn = Fn_NMENMJMBNOL; };
    ::System::Void NMENMJMBNOL(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICIMFKPDDMD_NMENMJMBNOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICIMFKPDDMD_NMENMJMBNOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICIMFKPDDMD) == 0x38, "ICIMFKPDDMD size mismatch");
static_assert(offsetof(ICIMFKPDDMD, GEJIJFFILEB) == 0x10, "ICIMFKPDDMD.GEJIJFFILEB offset mismatch");
static_assert(offsetof(ICIMFKPDDMD, HMELCEOFACP) == 0x18, "ICIMFKPDDMD.HMELCEOFACP offset mismatch");
static_assert(offsetof(ICIMFKPDDMD, BEHHICMOFIE) == 0x20, "ICIMFKPDDMD.BEHHICMOFIE offset mismatch");
static_assert(offsetof(ICIMFKPDDMD, IGHAHBNLIJA) == 0x28, "ICIMFKPDDMD.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(ICIMFKPDDMD, FHOEGPHJJHB) == 0x30, "ICIMFKPDDMD.FHOEGPHJJHB offset mismatch");
static_assert(offsetof(ICIMFKPDDMD, PHPDDOADFJA) == 0x34, "ICIMFKPDDMD.PHPDDOADFJA offset mismatch");
UNITYSDK_DIAG_POP
