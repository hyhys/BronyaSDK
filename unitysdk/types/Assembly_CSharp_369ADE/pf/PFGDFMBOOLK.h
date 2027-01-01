#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PFGDFMBOOLK_CTOR_OFFSET UNITYSDK_OFFSET(0xD341CD0)
#define PFGDFMBOOLK_CCTOR_OFFSET UNITYSDK_OFFSET(0xD342400)
#define PFGDFMBOOLK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD341E50)
#define PFGDFMBOOLK_IPKICAFDKEP_OFFSET UNITYSDK_OFFSET(0xD341EA0)
#define PFGDFMBOOLK_BFOKHKLFINI_OFFSET UNITYSDK_OFFSET(0xD341EF0)
#define PFGDFMBOOLK_GPHPANAOFEG_OFFSET UNITYSDK_OFFSET(0xD341DE0)
#define PFGDFMBOOLK_CCJCAOJBFNM_OFFSET UNITYSDK_OFFSET(0xD341F70)
#define PFGDFMBOOLK_LBKPFACNNBE_OFFSET UNITYSDK_OFFSET(0xD342040)
#define PFGDFMBOOLK_CMPMLPHHBCK_OFFSET_2 UNITYSDK_OFFSET(0xD3421B0)
#define PFGDFMBOOLK_GCMEFBPFHNL_OFFSET UNITYSDK_OFFSET(0xD3422B0)

namespace offsets {
struct PFGDFMBOOLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72984u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKABNJCKEON = 0x10u;
    static constexpr ::std::size_t kField_DGKLFDAKMPH = 0x18u;
    static constexpr ::std::size_t kField_LPJCHANGGMN = 0x20u;
    static constexpr ::std::size_t kField_GMJLOINLDNE = 0x28u;
    static constexpr ::std::uint32_t kStatic_LEFELAABBKO = 0x16780u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD341CD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD342400u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD341E50u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IPKICAFDKEP = 0xD341EA0u;
    static constexpr ::std::uintptr_t kRva_BFOKHKLFINI = 0xD341EF0u;
    static constexpr ::std::uintptr_t kRva_GPHPANAOFEG = 0xD341DE0u;
    static constexpr ::std::uintptr_t kRva_CCJCAOJBFNM = 0xD341F70u;
    static constexpr ::std::uintptr_t kRva_LBKPFACNNBE = 0xD342040u;
    static constexpr ::std::uintptr_t kRva_CMPMLPHHBCK_2 = 0xD3421B0u;
    static constexpr ::std::uintptr_t kRva_GCMEFBPFHNL = 0xD3422B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFGDFMBOOLK_TypeDefinitionIndex = 72984u;
#pragma pack(push, 1)
class PFGDFMBOOLK : public ::Il2CppObject {
public:
    using TSC_CRPGroup = ::PFGDFMBOOLK__TSC_CRPGroup;
    using GroupCbState = ::PFGDFMBOOLK__GroupCbState;
    ::Il2CppArray<::UnityEngine::ShaderGroupAlloc>* LKABNJCKEON; // 0x10
    ::Il2CppArray<::System::Int32>* DGKLFDAKMPH; // 0x18
    ::Il2CppArray<::System::Byte>* LPJCHANGGMN; // 0x20
    ::System::UInt32 GMJLOINLDNE; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_LEFELAABBKO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PFGDFMBOOLK_TypeDefinitionIndex, 0x16780u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD341CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGDFMBOOLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGDFMBOOLK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD342400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGDFMBOOLK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGDFMBOOLK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD341E50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGDFMBOOLK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGDFMBOOLK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IPKICAFDKEP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IPKICAFDKEP { static constexpr ::std::uintptr_t rva = 0xD341EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPKICAFDKEP"; using Fn = Fn_IPKICAFDKEP; };
    ::System::Boolean IPKICAFDKEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGDFMBOOLK_IPKICAFDKEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGDFMBOOLK_IPKICAFDKEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BFOKHKLFINI = ::System::Boolean (*)(void*, ::RPG::Client::GroupCbType, ::System::Int32, const ::MethodInfo*);
    struct Hook_BFOKHKLFINI { static constexpr ::std::uintptr_t rva = 0xD341EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFOKHKLFINI"; using Fn = Fn_BFOKHKLFINI; };
    ::System::Boolean BFOKHKLFINI(::RPG::Client::GroupCbType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGDFMBOOLK_BFOKHKLFINI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GroupCbType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGDFMBOOLK_BFOKHKLFINI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GPHPANAOFEG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GPHPANAOFEG { static constexpr ::std::uintptr_t rva = 0xD341DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPHPANAOFEG"; using Fn = Fn_GPHPANAOFEG; };
    ::System::Void GPHPANAOFEG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGDFMBOOLK_GPHPANAOFEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGDFMBOOLK_GPHPANAOFEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCJCAOJBFNM = ::System::Void (*)(void*, ::RPG::Client::GroupCbType, ::System::Int32, const ::MethodInfo*);
    struct Hook_CCJCAOJBFNM { static constexpr ::std::uintptr_t rva = 0xD341F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCJCAOJBFNM"; using Fn = Fn_CCJCAOJBFNM; };
    ::System::Void CCJCAOJBFNM(::RPG::Client::GroupCbType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGDFMBOOLK_CCJCAOJBFNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GroupCbType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGDFMBOOLK_CCJCAOJBFNM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LBKPFACNNBE = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_LBKPFACNNBE { static constexpr ::std::uintptr_t rva = 0xD342040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBKPFACNNBE"; using Fn = Fn_LBKPFACNNBE; };
    ::Il2CppArray<::System::Byte>* LBKPFACNNBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGDFMBOOLK_LBKPFACNNBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGDFMBOOLK_LBKPFACNNBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CMPMLPHHBCK_2 = ::System::Void (*)(void*, ::RPG::Client::GroupCbType, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_CMPMLPHHBCK_2 { static constexpr ::std::uintptr_t rva = 0xD3421B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMPMLPHHBCK"; using Fn = Fn_CMPMLPHHBCK_2; };
    ::System::Void CMPMLPHHBCK_2(::RPG::Client::GroupCbType a1, ::System::Int32 a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGDFMBOOLK_CMPMLPHHBCK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GroupCbType, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGDFMBOOLK_CMPMLPHHBCK_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GCMEFBPFHNL = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GCMEFBPFHNL { static constexpr ::std::uintptr_t rva = 0xD3422B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCMEFBPFHNL"; using Fn = Fn_GCMEFBPFHNL; };
    ::System::Void GCMEFBPFHNL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFGDFMBOOLK_GCMEFBPFHNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFGDFMBOOLK_GCMEFBPFHNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFGDFMBOOLK) == 0x30, "PFGDFMBOOLK size mismatch");
static_assert(offsetof(PFGDFMBOOLK, LKABNJCKEON) == 0x10, "PFGDFMBOOLK.LKABNJCKEON offset mismatch");
static_assert(offsetof(PFGDFMBOOLK, DGKLFDAKMPH) == 0x18, "PFGDFMBOOLK.DGKLFDAKMPH offset mismatch");
static_assert(offsetof(PFGDFMBOOLK, LPJCHANGGMN) == 0x20, "PFGDFMBOOLK.LPJCHANGGMN offset mismatch");
static_assert(offsetof(PFGDFMBOOLK, GMJLOINLDNE) == 0x28, "PFGDFMBOOLK.GMJLOINLDNE offset mismatch");
UNITYSDK_DIAG_POP
