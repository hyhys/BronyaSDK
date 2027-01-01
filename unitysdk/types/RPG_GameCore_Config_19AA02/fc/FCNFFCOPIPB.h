#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCNFFCOPIPB_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define FCNFFCOPIPB_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define FCNFFCOPIPB_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define FCNFFCOPIPB_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define FCNFFCOPIPB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define FCNFFCOPIPB_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1EE2AEC0)
#define FCNFFCOPIPB_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1EE2AFB0)
#define FCNFFCOPIPB_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x3185120)
#define FCNFFCOPIPB_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED5230)
#define FCNFFCOPIPB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x31B6A20)
#define FCNFFCOPIPB_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1EE2B210)
#define FCNFFCOPIPB_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1EE2B2C0)
#define FCNFFCOPIPB_GHIOEPIAPDL_OFFSET UNITYSDK_OFFSET(0x3ED5240)
#define FCNFFCOPIPB_EMKNKEFOJMN_OFFSET UNITYSDK_OFFSET(0x3ED5250)
#define FCNFFCOPIPB_JPEKALFMJFO_OFFSET UNITYSDK_OFFSET(0x3ED52A0)
#define FCNFFCOPIPB_LLABACALCON_OFFSET UNITYSDK_OFFSET(0x3ED52B0)

namespace offsets {
struct FCNFFCOPIPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10968u;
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
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1EE2AEC0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1EE2AFB0u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x3185120u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3ED5230u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x31B6A20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1EE2B210u;
    static constexpr ::std::uintptr_t kRva_NHCFLDCDLCP = 0x1EE2B2C0u;
    static constexpr ::std::uintptr_t kRva_GHIOEPIAPDL = 0x3ED5240u;
    static constexpr ::std::uintptr_t kRva_EMKNKEFOJMN = 0x3ED5250u;
    static constexpr ::std::uintptr_t kRva_JPEKALFMJFO = 0x3ED52A0u;
    static constexpr ::std::uintptr_t kRva_LLABACALCON = 0x3ED52B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCNFFCOPIPB_TypeDefinitionIndex = 10968u;
#pragma pack(push, 1)
struct FCNFFCOPIPB {
    ::LELCKJPOPAO* BEHHICMOFIE; // 0x0
    ::System::UInt32 IKKNJMJCDOJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNFFCOPIPB_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LELCKJPOPAO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNFFCOPIPB_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::LELCKJPOPAO* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x31B6820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNFFCOPIPB_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNFFCOPIPB_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNFFCOPIPB_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNFFCOPIPB_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Pool = ::LELCKJPOPAO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pool { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pool"; using Fn = Fn_get_Pool; };
    ::LELCKJPOPAO* get_Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNFFCOPIPB_GET_POOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LELCKJPOPAO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNFFCOPIPB_GET_POOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LELCKJPOPAO* CallVirtual_get_Pool() {
        return ::unitysdk::invoke_virtual<::LELCKJPOPAO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3ECA420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNFFCOPIPB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNFFCOPIPB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::FCNFFCOPIPB, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1EE2AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::FCNFFCOPIPB a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNFFCOPIPB_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FCNFFCOPIPB, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNFFCOPIPB_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::FCNFFCOPIPB, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1EE2AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::FCNFFCOPIPB a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNFFCOPIPB_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FCNFFCOPIPB, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNFFCOPIPB_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::FCNFFCOPIPB, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x3185120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::FCNFFCOPIPB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNFFCOPIPB_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FCNFFCOPIPB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNFFCOPIPB_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3ED5230u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNFFCOPIPB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNFFCOPIPB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x31B6A20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNFFCOPIPB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNFFCOPIPB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::FCNFFCOPIPB, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1EE2B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::FCNFFCOPIPB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNFFCOPIPB_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FCNFFCOPIPB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNFFCOPIPB_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHCFLDCDLCP = ::System::Boolean (*)(::FCNFFCOPIPB, const ::MethodInfo*);
    struct Hook_NHCFLDCDLCP { static constexpr ::std::uintptr_t rva = 0x1EE2B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHCFLDCDLCP"; using Fn = Fn_NHCFLDCDLCP; };
    static ::System::Boolean NHCFLDCDLCP(::FCNFFCOPIPB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNFFCOPIPB_NHCFLDCDLCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FCNFFCOPIPB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNFFCOPIPB_NHCFLDCDLCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GHIOEPIAPDL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GHIOEPIAPDL { static constexpr ::std::uintptr_t rva = 0x3ED5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHIOEPIAPDL"; using Fn = Fn_GHIOEPIAPDL; };
    ::System::Boolean GHIOEPIAPDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNFFCOPIPB_GHIOEPIAPDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNFFCOPIPB_GHIOEPIAPDL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EMKNKEFOJMN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EMKNKEFOJMN { static constexpr ::std::uintptr_t rva = 0x3ED5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMKNKEFOJMN"; using Fn = Fn_EMKNKEFOJMN; };
    ::System::Void EMKNKEFOJMN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNFFCOPIPB_EMKNKEFOJMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNFFCOPIPB_EMKNKEFOJMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPEKALFMJFO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JPEKALFMJFO { static constexpr ::std::uintptr_t rva = 0x3ED52A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPEKALFMJFO"; using Fn = Fn_JPEKALFMJFO; };
    ::System::Int32 JPEKALFMJFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNFFCOPIPB_JPEKALFMJFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNFFCOPIPB_JPEKALFMJFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLABACALCON = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LLABACALCON { static constexpr ::std::uintptr_t rva = 0x3ED52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLABACALCON"; using Fn = Fn_LLABACALCON; };
    ::System::Void LLABACALCON(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCNFFCOPIPB_LLABACALCON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCNFFCOPIPB_LLABACALCON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCNFFCOPIPB) == 0x10, "FCNFFCOPIPB size mismatch");
static_assert(offsetof(FCNFFCOPIPB, BEHHICMOFIE) == 0x0, "FCNFFCOPIPB.BEHHICMOFIE offset mismatch");
static_assert(offsetof(FCNFFCOPIPB, IKKNJMJCDOJ) == 0x8, "FCNFFCOPIPB.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
