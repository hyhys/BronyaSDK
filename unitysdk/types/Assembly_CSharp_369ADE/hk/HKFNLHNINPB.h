#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKFNLHNINPB_CTOR_OFFSET UNITYSDK_OFFSET(0x17812EB0)
#define HKFNLHNINPB_LJGBKLIKPJP_OFFSET UNITYSDK_OFFSET(0x17813260)
#define HKFNLHNINPB_CPLDCCJBDOH_OFFSET UNITYSDK_OFFSET(0x178132B0)
#define HKFNLHNINPB_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17813300)
#define HKFNLHNINPB_SET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17813310)
#define HKFNLHNINPB_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x17812F40)
#define HKFNLHNINPB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17813320)

namespace offsets {
struct HKFNLHNINPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78052u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJEIIMCMDFN = 0x10u;
    static constexpr ::std::size_t kField_AMGOFIHIOEK = 0x18u;
    static constexpr ::std::size_t kField_m_Current_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17812EB0u;
    static constexpr ::std::uintptr_t kRva_LJGBKLIKPJP = 0x17813260u;
    static constexpr ::std::uintptr_t kRva_CPLDCCJBDOH = 0x178132B0u;
    static constexpr int kSlot_CPLDCCJBDOH = 4;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x17813300u;
    static constexpr int kSlot_get_Current = 5;
    static constexpr ::std::uintptr_t kRva_set_Current = 0x17813310u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x17812F40u;
    static constexpr int kSlot_PAGKOAEOLKA = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17813320u;
    static constexpr int kSlot_Dispose = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKFNLHNINPB_TypeDefinitionIndex = 78052u;
#pragma pack(push, 1)
class HKFNLHNINPB : public ::Il2CppObject {
public:
    ::RPG::Client::NavMap::FiveDim::CartographyFiveDim* NJEIIMCMDFN; // 0x10
    ::Il2CppObject* AMGOFIHIOEK; // 0x18
    ::System::Int32 m_Current_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NavMap::FiveDim::CartographyFiveDim*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17812EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NavMap::FiveDim::CartographyFiveDim* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFNLHNINPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::FiveDim::CartographyFiveDim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFNLHNINPB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJGBKLIKPJP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJGBKLIKPJP { static constexpr ::std::uintptr_t rva = 0x17813260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJGBKLIKPJP"; using Fn = Fn_LJGBKLIKPJP; };
    ::System::Void LJGBKLIKPJP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFNLHNINPB_LJGBKLIKPJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFNLHNINPB_LJGBKLIKPJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPLDCCJBDOH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CPLDCCJBDOH { static constexpr ::std::uintptr_t rva = 0x178132B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CPLDCCJBDOH"; using Fn = Fn_CPLDCCJBDOH; };
    ::System::Int32 CPLDCCJBDOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFNLHNINPB_CPLDCCJBDOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFNLHNINPB_CPLDCCJBDOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CPLDCCJBDOH() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Current = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x17813300u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::System::Int32 get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFNLHNINPB_GET_CURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFNLHNINPB_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Current() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Current = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Current { static constexpr ::std::uintptr_t rva = 0x17813310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Current"; using Fn = Fn_set_Current; };
    ::System::Void set_Current(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFNLHNINPB_SET_CURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFNLHNINPB_SET_CURRENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x17812F40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFNLHNINPB_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFNLHNINPB_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17813320u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKFNLHNINPB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKFNLHNINPB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKFNLHNINPB) == 0x28, "HKFNLHNINPB size mismatch");
static_assert(offsetof(HKFNLHNINPB, NJEIIMCMDFN) == 0x10, "HKFNLHNINPB.NJEIIMCMDFN offset mismatch");
static_assert(offsetof(HKFNLHNINPB, AMGOFIHIOEK) == 0x18, "HKFNLHNINPB.AMGOFIHIOEK offset mismatch");
static_assert(offsetof(HKFNLHNINPB, m_Current_k_u_BackingField) == 0x20, "HKFNLHNINPB.m_Current_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
