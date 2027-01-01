#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMCDMNOJODP_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define OMCDMNOJODP_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define OMCDMNOJODP_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define OMCDMNOJODP_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define OMCDMNOJODP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define OMCDMNOJODP_NDMBDGKAJEK_OFFSET UNITYSDK_OFFSET(0x3EDB990)
#define OMCDMNOJODP_CAOAFPAENFC_OFFSET UNITYSDK_OFFSET(0x3EDB9D0)
#define OMCDMNOJODP_MBPJMILLDGL_OFFSET UNITYSDK_OFFSET(0x3EDBA20)
#define OMCDMNOJODP_KJJDJDABDHL_OFFSET UNITYSDK_OFFSET(0x3EDBA50)
#define OMCDMNOJODP_GFLKJLOFIPA_OFFSET UNITYSDK_OFFSET(0x3EDBAA0)

namespace offsets {
struct OMCDMNOJODP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10982u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEHHICMOFIE = 0x0u;
    static constexpr ::std::size_t kField_IKKNJMJCDOJ = 0x8u;
    static constexpr ::std::uintptr_t kRva_Init = 0x115C0u;
    static constexpr int kSlot_Init = 7;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x31B6820u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0xB2E0u;
    static constexpr int kSlot_get_Offset = 5;
    static constexpr ::std::uintptr_t kRva_get_Pool = 0x1D30u;
    static constexpr int kSlot_get_Pool = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3ECA420u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_NDMBDGKAJEK = 0x3EDB990u;
    static constexpr ::std::uintptr_t kRva_CAOAFPAENFC = 0x3EDB9D0u;
    static constexpr ::std::uintptr_t kRva_MBPJMILLDGL = 0x3EDBA20u;
    static constexpr ::std::uintptr_t kRva_KJJDJDABDHL = 0x3EDBA50u;
    static constexpr ::std::uintptr_t kRva_GFLKJLOFIPA = 0x3EDBAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMCDMNOJODP_TypeDefinitionIndex = 10982u;
#pragma pack(push, 1)
struct OMCDMNOJODP {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCDMNOJODP_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCDMNOJODP_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCDMNOJODP_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCDMNOJODP_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCDMNOJODP_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCDMNOJODP_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCDMNOJODP_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCDMNOJODP_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCDMNOJODP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCDMNOJODP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    struct Hook_NDMBDGKAJEK { static constexpr ::std::uintptr_t rva = 0x3EDB990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDMBDGKAJEK"; };
    template <typename _SdkRet = ::JPCONPIKIEK>
    _SdkRet NDMBDGKAJEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCDMNOJODP_NDMBDGKAJEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCDMNOJODP_NDMBDGKAJEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_CAOAFPAENFC { static constexpr ::std::uintptr_t rva = 0x3EDB9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAOAFPAENFC"; };
    template <typename _SdkP0 = ::JPCONPIKIEK>
    ::System::Void CAOAFPAENFC(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCDMNOJODP_CAOAFPAENFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCDMNOJODP_CAOAFPAENFC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBPJMILLDGL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MBPJMILLDGL { static constexpr ::std::uintptr_t rva = 0x3EDBA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBPJMILLDGL"; using Fn = Fn_MBPJMILLDGL; };
    ::System::Int32 MBPJMILLDGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCDMNOJODP_MBPJMILLDGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCDMNOJODP_MBPJMILLDGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KJJDJDABDHL = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KJJDJDABDHL { static constexpr ::std::uintptr_t rva = 0x3EDBA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJJDJDABDHL"; using Fn = Fn_KJJDJDABDHL; };
    ::System::Void KJJDJDABDHL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCDMNOJODP_KJJDJDABDHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCDMNOJODP_KJJDJDABDHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFLKJLOFIPA = ::RPG::GameCore::HoyoTag* (*)(void*, const ::MethodInfo*);
    struct Hook_GFLKJLOFIPA { static constexpr ::std::uintptr_t rva = 0x3EDBAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLKJLOFIPA"; using Fn = Fn_GFLKJLOFIPA; };
    ::RPG::GameCore::HoyoTag* GFLKJLOFIPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMCDMNOJODP_GFLKJLOFIPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HoyoTag* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMCDMNOJODP_GFLKJLOFIPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMCDMNOJODP) == 0x10, "OMCDMNOJODP size mismatch");
static_assert(offsetof(OMCDMNOJODP, BEHHICMOFIE) == 0x0, "OMCDMNOJODP.BEHHICMOFIE offset mismatch");
static_assert(offsetof(OMCDMNOJODP, IKKNJMJCDOJ) == 0x8, "OMCDMNOJODP.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
