#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ff/FFAOGKGJGPO.h"

#define CNHDNBDONPH_CTOR_OFFSET UNITYSDK_OFFSET(0xEFF2980)
#define CNHDNBDONPH_PFMCNHJGDBM_OFFSET UNITYSDK_OFFSET(0xEFF2990)
#define CNHDNBDONPH_KKKKNGADDHP_OFFSET UNITYSDK_OFFSET(0xEFF29E0)
#define CNHDNBDONPH_HNPOGLCAHPK_OFFSET UNITYSDK_OFFSET(0xEFF2A30)
#define CNHDNBDONPH_FCDNCJCCMFD_OFFSET UNITYSDK_OFFSET(0xEFF2A90)
#define CNHDNBDONPH_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xEFF2AE0)
#define CNHDNBDONPH_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0xEFF3580)

namespace offsets {
struct CNHDNBDONPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69799u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFF2980u;
    static constexpr ::std::uintptr_t kRva_PFMCNHJGDBM = 0xEFF2990u;
    static constexpr int kSlot_PFMCNHJGDBM = 4;
    static constexpr ::std::uintptr_t kRva_KKKKNGADDHP = 0xEFF29E0u;
    static constexpr int kSlot_KKKKNGADDHP = 5;
    static constexpr ::std::uintptr_t kRva_HNPOGLCAHPK = 0xEFF2A30u;
    static constexpr int kSlot_HNPOGLCAHPK = 7;
    static constexpr ::std::uintptr_t kRva_FCDNCJCCMFD = 0xEFF2A90u;
    static constexpr int kSlot_FCDNCJCCMFD = 6;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xEFF2AE0u;
    static constexpr int kSlot_KIGBILLGNOH = 8;
    static constexpr ::std::uintptr_t kRva_OPCKNBHNBOA = 0xEFF3580u;
    static constexpr int kSlot_OPCKNBHNBOA = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNHDNBDONPH_TypeDefinitionIndex = 69799u;
#pragma pack(push, 1)
class CNHDNBDONPH : public ::FFAOGKGJGPO {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PlayerModule*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFF2980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PlayerModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHDNBDONPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayerModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHDNBDONPH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFMCNHJGDBM = ::RPG::Client::LogicStateType (*)(void*, const ::MethodInfo*);
    struct Hook_PFMCNHJGDBM { static constexpr ::std::uintptr_t rva = 0xEFF2990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PFMCNHJGDBM"; using Fn = Fn_PFMCNHJGDBM; };
    ::RPG::Client::LogicStateType PFMCNHJGDBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHDNBDONPH_PFMCNHJGDBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LogicStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHDNBDONPH_PFMCNHJGDBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LogicStateType CallVirtual_PFMCNHJGDBM() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LogicStateType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KKKKNGADDHP = ::System::Boolean (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_KKKKNGADDHP { static constexpr ::std::uintptr_t rva = 0xEFF29E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KKKKNGADDHP"; using Fn = Fn_KKKKNGADDHP; };
    ::System::Boolean KKKKNGADDHP(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHDNBDONPH_KKKKNGADDHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHDNBDONPH_KKKKNGADDHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KKKKNGADDHP(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HNPOGLCAHPK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HNPOGLCAHPK { static constexpr ::std::uintptr_t rva = 0xEFF2A30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HNPOGLCAHPK"; using Fn = Fn_HNPOGLCAHPK; };
    ::System::Int32 HNPOGLCAHPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHDNBDONPH_HNPOGLCAHPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHDNBDONPH_HNPOGLCAHPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_HNPOGLCAHPK() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FCDNCJCCMFD = ::System::Boolean (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_FCDNCJCCMFD { static constexpr ::std::uintptr_t rva = 0xEFF2A90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FCDNCJCCMFD"; using Fn = Fn_FCDNCJCCMFD; };
    ::System::Boolean FCDNCJCCMFD(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHDNBDONPH_FCDNCJCCMFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHDNBDONPH_FCDNCJCCMFD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FCDNCJCCMFD(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xEFF2AE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHDNBDONPH_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHDNBDONPH_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OPCKNBHNBOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPCKNBHNBOA { static constexpr ::std::uintptr_t rva = 0xEFF3580u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OPCKNBHNBOA"; using Fn = Fn_OPCKNBHNBOA; };
    ::System::Void OPCKNBHNBOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHDNBDONPH_OPCKNBHNBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHDNBDONPH_OPCKNBHNBOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OPCKNBHNBOA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNHDNBDONPH) == 0x20, "CNHDNBDONPH size mismatch");
UNITYSDK_DIAG_POP
