#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHMDKMBDJKJ_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define AHMDKMBDJKJ_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define AHMDKMBDJKJ_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define AHMDKMBDJKJ_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define AHMDKMBDJKJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define AHMDKMBDJKJ_GAOGCNJJNFN_OFFSET UNITYSDK_OFFSET(0x3ED31A0)
#define AHMDKMBDJKJ_DOFGGENDANE_OFFSET UNITYSDK_OFFSET(0x3ED31D0)
#define AHMDKMBDJKJ_ENJMGHJMNLN_OFFSET UNITYSDK_OFFSET(0x3ED3220)
#define AHMDKMBDJKJ_NFCMLNOIFDH_OFFSET UNITYSDK_OFFSET(0x3ED3250)
#define AHMDKMBDJKJ_GFLKJLOFIPA_OFFSET UNITYSDK_OFFSET(0x3ED32A0)

namespace offsets {
struct AHMDKMBDJKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11039u;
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
    static constexpr ::std::uintptr_t kRva_GAOGCNJJNFN = 0x3ED31A0u;
    static constexpr ::std::uintptr_t kRva_DOFGGENDANE = 0x3ED31D0u;
    static constexpr ::std::uintptr_t kRva_ENJMGHJMNLN = 0x3ED3220u;
    static constexpr ::std::uintptr_t kRva_NFCMLNOIFDH = 0x3ED3250u;
    static constexpr ::std::uintptr_t kRva_GFLKJLOFIPA = 0x3ED32A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHMDKMBDJKJ_TypeDefinitionIndex = 11039u;
#pragma pack(push, 1)
struct AHMDKMBDJKJ {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMDKMBDJKJ_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMDKMBDJKJ_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMDKMBDJKJ_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMDKMBDJKJ_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMDKMBDJKJ_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMDKMBDJKJ_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMDKMBDJKJ_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMDKMBDJKJ_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMDKMBDJKJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMDKMBDJKJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GAOGCNJJNFN = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_GAOGCNJJNFN { static constexpr ::std::uintptr_t rva = 0x3ED31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAOGCNJJNFN"; using Fn = Fn_GAOGCNJJNFN; };
    ::System::Int16 GAOGCNJJNFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMDKMBDJKJ_GAOGCNJJNFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMDKMBDJKJ_GAOGCNJJNFN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOFGGENDANE = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_DOFGGENDANE { static constexpr ::std::uintptr_t rva = 0x3ED31D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOFGGENDANE"; using Fn = Fn_DOFGGENDANE; };
    ::System::Void DOFGGENDANE(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMDKMBDJKJ_DOFGGENDANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMDKMBDJKJ_DOFGGENDANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENJMGHJMNLN = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_ENJMGHJMNLN { static constexpr ::std::uintptr_t rva = 0x3ED3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENJMGHJMNLN"; using Fn = Fn_ENJMGHJMNLN; };
    ::System::Int16 ENJMGHJMNLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMDKMBDJKJ_ENJMGHJMNLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMDKMBDJKJ_ENJMGHJMNLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NFCMLNOIFDH = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_NFCMLNOIFDH { static constexpr ::std::uintptr_t rva = 0x3ED3250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFCMLNOIFDH"; using Fn = Fn_NFCMLNOIFDH; };
    ::System::Void NFCMLNOIFDH(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMDKMBDJKJ_NFCMLNOIFDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMDKMBDJKJ_NFCMLNOIFDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFLKJLOFIPA = ::RPG::GameCore::LevelSpatialIntVec2* (*)(void*, const ::MethodInfo*);
    struct Hook_GFLKJLOFIPA { static constexpr ::std::uintptr_t rva = 0x3ED32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLKJLOFIPA"; using Fn = Fn_GFLKJLOFIPA; };
    ::RPG::GameCore::LevelSpatialIntVec2* GFLKJLOFIPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHMDKMBDJKJ_GFLKJLOFIPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelSpatialIntVec2* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHMDKMBDJKJ_GFLKJLOFIPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHMDKMBDJKJ) == 0x10, "AHMDKMBDJKJ size mismatch");
static_assert(offsetof(AHMDKMBDJKJ, BEHHICMOFIE) == 0x0, "AHMDKMBDJKJ.BEHHICMOFIE offset mismatch");
static_assert(offsetof(AHMDKMBDJKJ, IKKNJMJCDOJ) == 0x8, "AHMDKMBDJKJ.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
