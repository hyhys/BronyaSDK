#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Result.h"

#define FFLDLHPJABM_CTOR_OFFSET UNITYSDK_OFFSET(0x1718E290)
#define FFLDLHPJABM_KAKAALFLCPB_OFFSET UNITYSDK_OFFSET(0x1718E320)
#define FFLDLHPJABM_ONNEXTCORE_OFFSET UNITYSDK_OFFSET(0x1718E3F0)
#define FFLDLHPJABM_ONERRORRESUMECORE_OFFSET UNITYSDK_OFFSET(0x1718E630)
#define FFLDLHPJABM_ONCOMPLETEDCORE_OFFSET UNITYSDK_OFFSET(0x1718E800)
#define FFLDLHPJABM_LFABLLBFOCH_OFFSET UNITYSDK_OFFSET(0x1718E850)
#define FFLDLHPJABM_DISPOSECORE_OFFSET UNITYSDK_OFFSET(0x1718EA00)

namespace offsets {
struct FFLDLHPJABM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51806u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGFAPPGGKMA = 0x20u;
    static constexpr ::std::size_t kField_CDLBHDFLHJA = 0x28u;
    static constexpr ::std::size_t kField_PEOHNLJEFLJ = 0x30u;
    static constexpr ::std::size_t kField_JKCNFDEAMDJ = 0x38u;
    static constexpr ::std::size_t kField_NIPEOCFHONM = 0x40u;
    static constexpr ::std::size_t kField_JGBDJCKDILB = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1718E290u;
    static constexpr ::std::uintptr_t kRva_KAKAALFLCPB = 0x1718E320u;
    static constexpr ::std::uintptr_t kRva_OnNextCore = 0x1718E3F0u;
    static constexpr int kSlot_OnNextCore = 6;
    static constexpr ::std::uintptr_t kRva_OnErrorResumeCore = 0x1718E630u;
    static constexpr int kSlot_OnErrorResumeCore = 7;
    static constexpr ::std::uintptr_t kRva_OnCompletedCore = 0x1718E800u;
    static constexpr int kSlot_OnCompletedCore = 8;
    static constexpr ::std::uintptr_t kRva_LFABLLBFOCH = 0x1718E850u;
    static constexpr ::std::uintptr_t kRva_DisposeCore = 0x1718EA00u;
    static constexpr int kSlot_DisposeCore = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFLDLHPJABM_TypeDefinitionIndex = 51806u;
#pragma pack(push, 1)
class FFLDLHPJABM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x10];
    ::Il2CppObject* AGFAPPGGKMA; // 0x20
    ::Il2CppObject* CDLBHDFLHJA; // 0x28
    ::RPG::Client::TabView* PEOHNLJEFLJ; // 0x30
    ::OEIKFPLBOMH* JKCNFDEAMDJ; // 0x38
    ::System::Boolean NIPEOCFHONM; // 0x40
    ::System::Boolean JGBDJCKDILB; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TabView*, ::Il2CppObject*, ::OEIKFPLBOMH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1718E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TabView* a1, ::Il2CppObject* a2, ::OEIKFPLBOMH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLDLHPJABM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TabView*, ::Il2CppObject*, ::OEIKFPLBOMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLDLHPJABM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KAKAALFLCPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAKAALFLCPB { static constexpr ::std::uintptr_t rva = 0x1718E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAKAALFLCPB"; using Fn = Fn_KAKAALFLCPB; };
    ::System::Void KAKAALFLCPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLDLHPJABM_KAKAALFLCPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLDLHPJABM_KAKAALFLCPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNextCore = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnNextCore { static constexpr ::std::uintptr_t rva = 0x1718E3F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnNextCore"; using Fn = Fn_OnNextCore; };
    ::System::Void OnNextCore(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLDLHPJABM_ONNEXTCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLDLHPJABM_ONNEXTCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnNextCore(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnErrorResumeCore = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_OnErrorResumeCore { static constexpr ::std::uintptr_t rva = 0x1718E630u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnErrorResumeCore"; using Fn = Fn_OnErrorResumeCore; };
    ::System::Void OnErrorResumeCore(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLDLHPJABM_ONERRORRESUMECORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLDLHPJABM_ONERRORRESUMECORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnErrorResumeCore(::System::Exception* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OnCompletedCore = ::System::Void (*)(void*, ::R3::Result, const ::MethodInfo*);
    struct Hook_OnCompletedCore { static constexpr ::std::uintptr_t rva = 0x1718E800u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnCompletedCore"; using Fn = Fn_OnCompletedCore; };
    ::System::Void OnCompletedCore(::R3::Result a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLDLHPJABM_ONCOMPLETEDCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Result, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLDLHPJABM_ONCOMPLETEDCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCompletedCore(::R3::Result a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LFABLLBFOCH = ::System::Void (*)(void*, ::EDNECKFHLEM*, ::EDNECKFHLEM*, const ::MethodInfo*);
    struct Hook_LFABLLBFOCH { static constexpr ::std::uintptr_t rva = 0x1718E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFABLLBFOCH"; using Fn = Fn_LFABLLBFOCH; };
    ::System::Void LFABLLBFOCH(::EDNECKFHLEM* a1, ::EDNECKFHLEM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLDLHPJABM_LFABLLBFOCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EDNECKFHLEM*, ::EDNECKFHLEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLDLHPJABM_LFABLLBFOCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DisposeCore = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposeCore { static constexpr ::std::uintptr_t rva = 0x1718EA00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DisposeCore"; using Fn = Fn_DisposeCore; };
    ::System::Void DisposeCore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLDLHPJABM_DISPOSECORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLDLHPJABM_DISPOSECORE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposeCore() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFLDLHPJABM) == 0x48, "FFLDLHPJABM size mismatch");
static_assert(offsetof(FFLDLHPJABM, AGFAPPGGKMA) == 0x20, "FFLDLHPJABM.AGFAPPGGKMA offset mismatch");
static_assert(offsetof(FFLDLHPJABM, CDLBHDFLHJA) == 0x28, "FFLDLHPJABM.CDLBHDFLHJA offset mismatch");
static_assert(offsetof(FFLDLHPJABM, PEOHNLJEFLJ) == 0x30, "FFLDLHPJABM.PEOHNLJEFLJ offset mismatch");
static_assert(offsetof(FFLDLHPJABM, JKCNFDEAMDJ) == 0x38, "FFLDLHPJABM.JKCNFDEAMDJ offset mismatch");
static_assert(offsetof(FFLDLHPJABM, NIPEOCFHONM) == 0x40, "FFLDLHPJABM.NIPEOCFHONM offset mismatch");
static_assert(offsetof(FFLDLHPJABM, JGBDJCKDILB) == 0x41, "FFLDLHPJABM.JGBDJCKDILB offset mismatch");
UNITYSDK_DIAG_POP
