#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNEJCOLGHNN_CTOR_OFFSET UNITYSDK_OFFSET(0x17870150)
#define HNEJCOLGHNN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17870430)

namespace offsets {
struct HNEJCOLGHNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73331u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMNGCDGOEDH = 0x10u;
    static constexpr ::std::size_t kField_OABGIBHDCGE = 0x18u;
    static constexpr ::std::size_t kField_FEECLLNNNLF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17870150u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17870430u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNEJCOLGHNN_TypeDefinitionIndex = 73331u;
#pragma pack(push, 1)
class HNEJCOLGHNN : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* KMNGCDGOEDH; // 0x10
    ::Il2CppArray<::Il2CppList<::Il2CppList<::System::Int32>*>*>* OABGIBHDCGE; // 0x18
    ::Il2CppArray<::System::Int32>* FEECLLNNNLF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17870150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Int32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNEJCOLGHNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNEJCOLGHNN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17870430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNEJCOLGHNN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNEJCOLGHNN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNEJCOLGHNN) == 0x28, "HNEJCOLGHNN size mismatch");
static_assert(offsetof(HNEJCOLGHNN, KMNGCDGOEDH) == 0x10, "HNEJCOLGHNN.KMNGCDGOEDH offset mismatch");
static_assert(offsetof(HNEJCOLGHNN, OABGIBHDCGE) == 0x18, "HNEJCOLGHNN.OABGIBHDCGE offset mismatch");
static_assert(offsetof(HNEJCOLGHNN, FEECLLNNNLF) == 0x20, "HNEJCOLGHNN.FEECLLNNNLF offset mismatch");
UNITYSDK_DIAG_POP
