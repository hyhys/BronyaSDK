#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKCGIKHLGEM_LAPKFFEJNIB_CTOR_OFFSET UNITYSDK_OFFSET(0xC1288F0)
#define JKCGIKHLGEM_LAPKFFEJNIB_GETARRAY_OFFSET UNITYSDK_OFFSET(0xC128900)
#define JKCGIKHLGEM_LAPKFFEJNIB_RETURNARRAY_OFFSET UNITYSDK_OFFSET(0xC128A00)

namespace offsets {
struct JKCGIKHLGEM__LAPKFFEJNIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72558u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1288F0u;
    static constexpr ::std::uintptr_t kRva_GetArray = 0xC128900u;
    static constexpr int kSlot_GetArray = 4;
    static constexpr ::std::uintptr_t kRva_ReturnArray = 0xC128A00u;
    static constexpr int kSlot_ReturnArray = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKCGIKHLGEM__LAPKFFEJNIB_TypeDefinitionIndex = 72558u;
#pragma pack(push, 1)
class JKCGIKHLGEM__LAPKFFEJNIB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1288F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCGIKHLGEM_LAPKFFEJNIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCGIKHLGEM_LAPKFFEJNIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetArray = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetArray { static constexpr ::std::uintptr_t rva = 0xC128900u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetArray"; using Fn = Fn_GetArray; };
    ::Il2CppArray<::System::Byte>* GetArray(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCGIKHLGEM_LAPKFFEJNIB_GETARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCGIKHLGEM_LAPKFFEJNIB_GETARRAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetArray(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ReturnArray = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ReturnArray { static constexpr ::std::uintptr_t rva = 0xC128A00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ReturnArray"; using Fn = Fn_ReturnArray; };
    ::System::Void ReturnArray(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCGIKHLGEM_LAPKFFEJNIB_RETURNARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCGIKHLGEM_LAPKFFEJNIB_RETURNARRAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ReturnArray(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKCGIKHLGEM__LAPKFFEJNIB) == 0x10, "JKCGIKHLGEM__LAPKFFEJNIB size mismatch");
UNITYSDK_DIAG_POP
