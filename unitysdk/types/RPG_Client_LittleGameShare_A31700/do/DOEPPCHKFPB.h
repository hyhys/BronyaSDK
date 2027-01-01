#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOEPPCHKFPB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5BBA80)
#define DOEPPCHKFPB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E5BE910)
#define DOEPPCHKFPB_EPJNHIIKAEJ_OFFSET UNITYSDK_OFFSET(0x1E5BE950)
#define DOEPPCHKFPB_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x1E5BE9A0)

namespace offsets {
struct DOEPPCHKFPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38553u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIDAEFPOGHI = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5BBA80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E5BE910u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_EPJNHIIKAEJ = 0x1E5BE950u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0x1E5BE9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOEPPCHKFPB_TypeDefinitionIndex = 38553u;
#pragma pack(push, 1)
class DOEPPCHKFPB : public ::Il2CppObject {
public:
    ::System::String* GIDAEFPOGHI; // 0x10
    ::PAPOPANPGIJ* EEFMDEHLLFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5BBA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOEPPCHKFPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOEPPCHKFPB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E5BE910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOEPPCHKFPB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOEPPCHKFPB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EPJNHIIKAEJ = ::System::Void (*)(void*, ::PAPOPANPGIJ*, const ::MethodInfo*);
    struct Hook_EPJNHIIKAEJ { static constexpr ::std::uintptr_t rva = 0x1E5BE950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPJNHIIKAEJ"; using Fn = Fn_EPJNHIIKAEJ; };
    ::System::Void EPJNHIIKAEJ(::PAPOPANPGIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOEPPCHKFPB_EPJNHIIKAEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAPOPANPGIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOEPPCHKFPB_EPJNHIIKAEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0x1E5BE9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::System::String* MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOEPPCHKFPB_MLMGEFIOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOEPPCHKFPB_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOEPPCHKFPB) == 0x20, "DOEPPCHKFPB size mismatch");
static_assert(offsetof(DOEPPCHKFPB, GIDAEFPOGHI) == 0x10, "DOEPPCHKFPB.GIDAEFPOGHI offset mismatch");
static_assert(offsetof(DOEPPCHKFPB, EEFMDEHLLFI) == 0x18, "DOEPPCHKFPB.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
