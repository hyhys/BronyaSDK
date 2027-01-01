#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IINJIFDEKBC_CTOR_OFFSET UNITYSDK_OFFSET(0xBDE4E10)
#define IINJIFDEKBC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBDE4E70)
#define IINJIFDEKBC_GIMLFBJHECH_OFFSET UNITYSDK_OFFSET(0xBDE4F20)
#define IINJIFDEKBC_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xBDE5230)
#define IINJIFDEKBC_BLPFHIOJJLP_OFFSET UNITYSDK_OFFSET(0xBDE5670)
#define IINJIFDEKBC_CGEJOHMBJFE_OFFSET UNITYSDK_OFFSET(0xBDE51C0)
#define IINJIFDEKBC_LGPCCEMAJDM_OFFSET UNITYSDK_OFFSET(0xBDE5860)

namespace offsets {
struct IINJIFDEKBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72260u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPOECLNGMAB = 0x10u;
    static constexpr ::std::size_t kField_BBFICHMOMOH = 0x18u;
    static constexpr ::std::size_t kField_MGNJFJDHPAN = 0x20u;
    static constexpr ::std::size_t kField_PNHDMLKLONE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDE4E10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBDE4E70u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GIMLFBJHECH = 0xBDE4F20u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xBDE5230u;
    static constexpr ::std::uintptr_t kRva_BLPFHIOJJLP = 0xBDE5670u;
    static constexpr ::std::uintptr_t kRva_CGEJOHMBJFE = 0xBDE51C0u;
    static constexpr ::std::uintptr_t kRva_LGPCCEMAJDM = 0xBDE5860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IINJIFDEKBC_TypeDefinitionIndex = 72260u;
#pragma pack(push, 1)
class IINJIFDEKBC : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::UI::Image*>* OPOECLNGMAB; // 0x10
    ::UnityEngine::GameObject* BBFICHMOMOH; // 0x18
    ::Il2CppList<::UnityEngine::UI::Image*>* MGNJFJDHPAN; // 0x20
    ::UnityEngine::Transform* PNHDMLKLONE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDE4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINJIFDEKBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINJIFDEKBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBDE4E70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINJIFDEKBC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINJIFDEKBC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GIMLFBJHECH = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GIMLFBJHECH { static constexpr ::std::uintptr_t rva = 0xBDE4F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIMLFBJHECH"; using Fn = Fn_GIMLFBJHECH; };
    ::System::Void GIMLFBJHECH(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINJIFDEKBC_GIMLFBJHECH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINJIFDEKBC_GIMLFBJHECH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, ::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xBDE5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::Il2CppList<::UnityEngine::Vector3>* a1, ::UnityEngine::RectTransform* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINJIFDEKBC_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>*, ::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINJIFDEKBC_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BLPFHIOJJLP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BLPFHIOJJLP { static constexpr ::std::uintptr_t rva = 0xBDE5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLPFHIOJJLP"; using Fn = Fn_BLPFHIOJJLP; };
    ::System::Void BLPFHIOJJLP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINJIFDEKBC_BLPFHIOJJLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINJIFDEKBC_BLPFHIOJJLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGEJOHMBJFE = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CGEJOHMBJFE { static constexpr ::std::uintptr_t rva = 0xBDE51C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGEJOHMBJFE"; using Fn = Fn_CGEJOHMBJFE; };
    ::System::Void CGEJOHMBJFE(::UnityEngine::UI::Image* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINJIFDEKBC_CGEJOHMBJFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINJIFDEKBC_CGEJOHMBJFE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LGPCCEMAJDM = ::UnityEngine::UI::Image* (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_LGPCCEMAJDM { static constexpr ::std::uintptr_t rva = 0xBDE5860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGPCCEMAJDM"; using Fn = Fn_LGPCCEMAJDM; };
    ::UnityEngine::UI::Image* LGPCCEMAJDM(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IINJIFDEKBC_LGPCCEMAJDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IINJIFDEKBC_LGPCCEMAJDM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IINJIFDEKBC) == 0x30, "IINJIFDEKBC size mismatch");
static_assert(offsetof(IINJIFDEKBC, OPOECLNGMAB) == 0x10, "IINJIFDEKBC.OPOECLNGMAB offset mismatch");
static_assert(offsetof(IINJIFDEKBC, BBFICHMOMOH) == 0x18, "IINJIFDEKBC.BBFICHMOMOH offset mismatch");
static_assert(offsetof(IINJIFDEKBC, MGNJFJDHPAN) == 0x20, "IINJIFDEKBC.MGNJFJDHPAN offset mismatch");
static_assert(offsetof(IINJIFDEKBC, PNHDMLKLONE) == 0x28, "IINJIFDEKBC.PNHDMLKLONE offset mismatch");
UNITYSDK_DIAG_POP
