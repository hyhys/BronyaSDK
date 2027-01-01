#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AIActionType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GCBMADADMDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x173DA4E0)
#define GCBMADADMDJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173DA4F0)
#define GCBMADADMDJ_FPFPPFDFDEP_OFFSET UNITYSDK_OFFSET(0x173DA530)

namespace offsets {
struct GCBMADADMDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54478u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_BCMKMNHPPPK = 0x28u;
    static constexpr ::std::size_t kField_MEPJIFHMCJF = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173DA4E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x173DA4F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_FPFPPFDFDEP = 0x173DA530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCBMADADMDJ_TypeDefinitionIndex = 54478u;
#pragma pack(push, 1)
class GCBMADADMDJ : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::AIActionType BCMKMNHPPPK; // 0x28
    ::System::Boolean MEPJIFHMCJF; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173DA4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBMADADMDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBMADADMDJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x173DA4F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBMADADMDJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBMADADMDJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FPFPPFDFDEP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FPFPPFDFDEP { static constexpr ::std::uintptr_t rva = 0x173DA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPFPPFDFDEP"; using Fn = Fn_FPFPPFDFDEP; };
    ::System::Boolean FPFPPFDFDEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCBMADADMDJ_FPFPPFDFDEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCBMADADMDJ_FPFPPFDFDEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCBMADADMDJ) == 0x30, "GCBMADADMDJ size mismatch");
static_assert(offsetof(GCBMADADMDJ, ICHEDAEHEBG) == 0x18, "GCBMADADMDJ.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(GCBMADADMDJ, DDDNLILNMKA) == 0x20, "GCBMADADMDJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GCBMADADMDJ, BCMKMNHPPPK) == 0x28, "GCBMADADMDJ.BCMKMNHPPPK offset mismatch");
static_assert(offsetof(GCBMADADMDJ, MEPJIFHMCJF) == 0x2C, "GCBMADADMDJ.MEPJIFHMCJF offset mismatch");
UNITYSDK_DIAG_POP
