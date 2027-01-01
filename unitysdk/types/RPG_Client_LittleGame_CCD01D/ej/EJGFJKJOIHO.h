#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJGFJKJOIHO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA87A20)
#define EJGFJKJOIHO_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1EA87A80)
#define EJGFJKJOIHO_OKEFAAMKPKK_OFFSET UNITYSDK_OFFSET(0x1EA88840)

namespace offsets {
struct EJGFJKJOIHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44014u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANDEKHHBIIA = 0x10u;
    static constexpr ::std::size_t kField_CKJLAAOFGCC = 0x18u;
    static constexpr ::std::size_t kField_MBKIEFPKECG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA87A20u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1EA87A80u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_OKEFAAMKPKK = 0x1EA88840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJGFJKJOIHO_TypeDefinitionIndex = 44014u;
#pragma pack(push, 1)
class EJGFJKJOIHO : public ::Il2CppObject {
public:
    ::Il2CppList<::KHPOKIKCOFO*>* ANDEKHHBIIA; // 0x10
    ::OAFCCICMILM* CKJLAAOFGCC; // 0x18
    ::FDPALAEIHPB* MBKIEFPKECG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::OAFCCICMILM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA87A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::OAFCCICMILM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJGFJKJOIHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::OAFCCICMILM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJGFJKJOIHO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1EA87A80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJGFJKJOIHO_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJGFJKJOIHO_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OKEFAAMKPKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OKEFAAMKPKK { static constexpr ::std::uintptr_t rva = 0x1EA88840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKEFAAMKPKK"; using Fn = Fn_OKEFAAMKPKK; };
    ::System::Void OKEFAAMKPKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJGFJKJOIHO_OKEFAAMKPKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJGFJKJOIHO_OKEFAAMKPKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJGFJKJOIHO) == 0x28, "EJGFJKJOIHO size mismatch");
static_assert(offsetof(EJGFJKJOIHO, ANDEKHHBIIA) == 0x10, "EJGFJKJOIHO.ANDEKHHBIIA offset mismatch");
static_assert(offsetof(EJGFJKJOIHO, CKJLAAOFGCC) == 0x18, "EJGFJKJOIHO.CKJLAAOFGCC offset mismatch");
static_assert(offsetof(EJGFJKJOIHO, MBKIEFPKECG) == 0x20, "EJGFJKJOIHO.MBKIEFPKECG offset mismatch");
UNITYSDK_DIAG_POP
