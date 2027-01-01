#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFPCJBCEOLM_CTOR_OFFSET UNITYSDK_OFFSET(0xFE33020)
#define DFPCJBCEOLM_FKLNPGOEGCM_OFFSET UNITYSDK_OFFSET(0xFE33110)
#define DFPCJBCEOLM_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0xFE33150)
#define DFPCJBCEOLM_CNDGDNMOKIM_OFFSET UNITYSDK_OFFSET(0xFE33190)
#define DFPCJBCEOLM_NJOBMENFBFJ_OFFSET UNITYSDK_OFFSET(0xFE33280)
#define DFPCJBCEOLM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFE33370)

namespace offsets {
struct DFPCJBCEOLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51630u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x10u;
    static constexpr ::std::size_t kField_CLAAEKNOKPI = 0x18u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE33020u;
    static constexpr ::std::uintptr_t kRva_FKLNPGOEGCM = 0xFE33110u;
    static constexpr int kSlot_FKLNPGOEGCM = 4;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0xFE33150u;
    static constexpr int kSlot_JKEONEEPIHH = 5;
    static constexpr ::std::uintptr_t kRva_CNDGDNMOKIM = 0xFE33190u;
    static constexpr ::std::uintptr_t kRva_NJOBMENFBFJ = 0xFE33280u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFE33370u;
    static constexpr int kSlot_Dispose = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFPCJBCEOLM_TypeDefinitionIndex = 51630u;
#pragma pack(push, 1)
class DFPCJBCEOLM : public ::Il2CppObject {
public:
    ::Il2CppObject* FMNEEONAMNO; // 0x10
    ::Il2CppObject* CLAAEKNOKPI; // 0x18
    ::System::Boolean GFAMGLFOMGI; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE33020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPCJBCEOLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPCJBCEOLM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKLNPGOEGCM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FKLNPGOEGCM { static constexpr ::std::uintptr_t rva = 0xFE33110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FKLNPGOEGCM"; using Fn = Fn_FKLNPGOEGCM; };
    ::Il2CppObject* FKLNPGOEGCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPCJBCEOLM_FKLNPGOEGCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPCJBCEOLM_FKLNPGOEGCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FKLNPGOEGCM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JKEONEEPIHH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0xFE33150u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    ::Il2CppObject* JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPCJBCEOLM_JKEONEEPIHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPCJBCEOLM_JKEONEEPIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_JKEONEEPIHH() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CNDGDNMOKIM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CNDGDNMOKIM { static constexpr ::std::uintptr_t rva = 0xFE33190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNDGDNMOKIM"; using Fn = Fn_CNDGDNMOKIM; };
    ::System::Void CNDGDNMOKIM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPCJBCEOLM_CNDGDNMOKIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPCJBCEOLM_CNDGDNMOKIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJOBMENFBFJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJOBMENFBFJ { static constexpr ::std::uintptr_t rva = 0xFE33280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJOBMENFBFJ"; using Fn = Fn_NJOBMENFBFJ; };
    ::System::Void NJOBMENFBFJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPCJBCEOLM_NJOBMENFBFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPCJBCEOLM_NJOBMENFBFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFE33370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPCJBCEOLM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPCJBCEOLM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFPCJBCEOLM) == 0x28, "DFPCJBCEOLM size mismatch");
static_assert(offsetof(DFPCJBCEOLM, FMNEEONAMNO) == 0x10, "DFPCJBCEOLM.FMNEEONAMNO offset mismatch");
static_assert(offsetof(DFPCJBCEOLM, CLAAEKNOKPI) == 0x18, "DFPCJBCEOLM.CLAAEKNOKPI offset mismatch");
static_assert(offsetof(DFPCJBCEOLM, GFAMGLFOMGI) == 0x20, "DFPCJBCEOLM.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
