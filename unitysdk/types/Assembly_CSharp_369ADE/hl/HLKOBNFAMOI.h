#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define HLKOBNFAMOI_CTOR_OFFSET UNITYSDK_OFFSET(0x1783C690)
#define HLKOBNFAMOI_START_OFFSET UNITYSDK_OFFSET(0x1783BA50)
#define HLKOBNFAMOI_STOP_OFFSET UNITYSDK_OFFSET(0x1783BA90)
#define HLKOBNFAMOI_CFMCHKEBNBA_OFFSET UNITYSDK_OFFSET(0x1783BAE0)
#define HLKOBNFAMOI_NIBDLNNMANG_OFFSET UNITYSDK_OFFSET(0x1783BCD0)
#define HLKOBNFAMOI_GJKAOFGFAHJ_OFFSET UNITYSDK_OFFSET(0x1783BEB0)
#define HLKOBNFAMOI_NHFGEDAILEH_OFFSET UNITYSDK_OFFSET(0x1783C2F0)

namespace offsets {
struct HLKOBNFAMOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65378u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1783C690u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1783BA50u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_Stop = 0x1783BA90u;
    static constexpr int kSlot_Stop = 6;
    static constexpr ::std::uintptr_t kRva_CFMCHKEBNBA = 0x1783BAE0u;
    static constexpr ::std::uintptr_t kRva_NIBDLNNMANG = 0x1783BCD0u;
    static constexpr ::std::uintptr_t kRva_GJKAOFGFAHJ = 0x1783BEB0u;
    static constexpr ::std::uintptr_t kRva_NHFGEDAILEH = 0x1783C2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLKOBNFAMOI_TypeDefinitionIndex = 65378u;
#pragma pack(push, 1)
class HLKOBNFAMOI : public ::BHPMNMMGLHI {
public:
    using u_u_c = ::HLKOBNFAMOI__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1783C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKOBNFAMOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKOBNFAMOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1783BA50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKOBNFAMOI_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKOBNFAMOI_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x1783BA90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKOBNFAMOI_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKOBNFAMOI_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CFMCHKEBNBA = ::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CFMCHKEBNBA { static constexpr ::std::uintptr_t rva = 0x1783BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFMCHKEBNBA"; using Fn = Fn_CFMCHKEBNBA; };
    ::RPG::Client::Promises::IPromise* CFMCHKEBNBA(::OIPMNNAHIFP* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKOBNFAMOI_CFMCHKEBNBA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKOBNFAMOI_CFMCHKEBNBA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NIBDLNNMANG = ::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_NIBDLNNMANG { static constexpr ::std::uintptr_t rva = 0x1783BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIBDLNNMANG"; using Fn = Fn_NIBDLNNMANG; };
    ::RPG::Client::Promises::IPromise* NIBDLNNMANG(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKOBNFAMOI_NIBDLNNMANG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKOBNFAMOI_NIBDLNNMANG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJKAOFGFAHJ = ::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, ::Il2CppArray<::RPG::Client::RelicItemData*>*, const ::MethodInfo*);
    struct Hook_GJKAOFGFAHJ { static constexpr ::std::uintptr_t rva = 0x1783BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJKAOFGFAHJ"; using Fn = Fn_GJKAOFGFAHJ; };
    ::RPG::Client::Promises::IPromise* GJKAOFGFAHJ(::OIPMNNAHIFP* a1, ::Il2CppArray<::RPG::Client::RelicItemData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKOBNFAMOI_GJKAOFGFAHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, ::Il2CppArray<::RPG::Client::RelicItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKOBNFAMOI_GJKAOFGFAHJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NHFGEDAILEH = ::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, ::Il2CppArray<::RPG::GameCore::RelicType>*, const ::MethodInfo*);
    struct Hook_NHFGEDAILEH { static constexpr ::std::uintptr_t rva = 0x1783C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHFGEDAILEH"; using Fn = Fn_NHFGEDAILEH; };
    ::RPG::Client::Promises::IPromise* NHFGEDAILEH(::OIPMNNAHIFP* a1, ::Il2CppArray<::RPG::GameCore::RelicType>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLKOBNFAMOI_NHFGEDAILEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, ::Il2CppArray<::RPG::GameCore::RelicType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLKOBNFAMOI_NHFGEDAILEH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLKOBNFAMOI) == 0x20, "HLKOBNFAMOI size mismatch");
UNITYSDK_DIAG_POP
