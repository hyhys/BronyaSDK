#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJGDNAEJHLB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E889CF0)
#define BJGDNAEJHLB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E889D10)
#define BJGDNAEJHLB_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x1E88A250)

namespace offsets {
struct BJGDNAEJHLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44089u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FKGGBEAELPE = 0x23BA0u;
    static constexpr ::std::uint32_t kStatic_BJPFDPILDDK = 0x23BA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E889CF0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E889D10u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x1E88A250u;
    static constexpr int kSlot_TearDown = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJGDNAEJHLB_TypeDefinitionIndex = 44089u;
#pragma pack(push, 1)
class BJGDNAEJHLB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PEMFMPIPNJN** StaticGet_FKGGBEAELPE() noexcept {
        return reinterpret_cast<::PEMFMPIPNJN**>(::Il2CppClass::GetStaticFieldFromIndex(BJGDNAEJHLB_TypeDefinitionIndex, 0x23BA0u));
    }
    [[nodiscard]] static ::FDPALAEIHPB** StaticGet_BJPFDPILDDK() noexcept {
        return reinterpret_cast<::FDPALAEIHPB**>(::Il2CppClass::GetStaticFieldFromIndex(BJGDNAEJHLB_TypeDefinitionIndex, 0x23BA8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::PEMFMPIPNJN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E889CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::PEMFMPIPNJN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGDNAEJHLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::PEMFMPIPNJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGDNAEJHLB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E889D10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGDNAEJHLB_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGDNAEJHLB_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x1E88A250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJGDNAEJHLB_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJGDNAEJHLB_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJGDNAEJHLB) == 0x10, "BJGDNAEJHLB size mismatch");
UNITYSDK_DIAG_POP
