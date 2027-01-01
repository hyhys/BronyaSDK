#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJDLJGPFKPB_CTOR_OFFSET UNITYSDK_OFFSET(0xC6DD1E0)
#define LJDLJGPFKPB_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC6DD270)
#define LJDLJGPFKPB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6DD2E0)

namespace offsets {
struct LJDLJGPFKPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56776u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMDHPABCOAB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6DD1E0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xC6DD270u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6DD2E0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJDLJGPFKPB_TypeDefinitionIndex = 56776u;
#pragma pack(push, 1)
class LJDLJGPFKPB : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::BNHDGEHMMIO* LMDHPABCOAB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByAny*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6DD1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByAny* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJDLJGPFKPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByAny*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJDLJGPFKPB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xC6DD270u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJDLJGPFKPB_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJDLJGPFKPB_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6DD2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJDLJGPFKPB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJDLJGPFKPB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJDLJGPFKPB) == 0x30, "LJDLJGPFKPB size mismatch");
static_assert(offsetof(LJDLJGPFKPB, LMDHPABCOAB) == 0x28, "LJDLJGPFKPB.LMDHPABCOAB offset mismatch");
UNITYSDK_DIAG_POP
