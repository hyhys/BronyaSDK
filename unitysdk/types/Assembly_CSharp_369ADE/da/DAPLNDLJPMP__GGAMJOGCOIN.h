#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DAPLNDLJPMP_GGAMJOGCOIN_GCFJBCNNMAE_OFFSET UNITYSDK_OFFSET(0xF5C2140)
#define DAPLNDLJPMP_GGAMJOGCOIN_EBFCPICPEEH_OFFSET UNITYSDK_OFFSET(0xF5C2200)
#define DAPLNDLJPMP_GGAMJOGCOIN_ABADKKJOFOP_OFFSET UNITYSDK_OFFSET(0xF5C0F80)
#define DAPLNDLJPMP_GGAMJOGCOIN_HLALHBNEDOE_OFFSET UNITYSDK_OFFSET(0xF5C22C0)
#define DAPLNDLJPMP_GGAMJOGCOIN_EFEADPGOFNH_OFFSET UNITYSDK_OFFSET(0xF5C2420)

namespace offsets {
struct DAPLNDLJPMP__GGAMJOGCOIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62105u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GCFJBCNNMAE = 0xF5C2140u;
    static constexpr ::std::uintptr_t kRva_EBFCPICPEEH = 0xF5C2200u;
    static constexpr ::std::uintptr_t kRva_ABADKKJOFOP = 0xF5C0F80u;
    static constexpr ::std::uintptr_t kRva_HLALHBNEDOE = 0xF5C22C0u;
    static constexpr ::std::uintptr_t kRva_EFEADPGOFNH = 0xF5C2420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAPLNDLJPMP__GGAMJOGCOIN_TypeDefinitionIndex = 62105u;
#pragma pack(push, 1)
class DAPLNDLJPMP__GGAMJOGCOIN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GCFJBCNNMAE = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GCFJBCNNMAE { static constexpr ::std::uintptr_t rva = 0xF5C2140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCFJBCNNMAE"; using Fn = Fn_GCFJBCNNMAE; };
    static ::Il2CppObject* GCFJBCNNMAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPLNDLJPMP_GGAMJOGCOIN_GCFJBCNNMAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPLNDLJPMP_GGAMJOGCOIN_GCFJBCNNMAE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EBFCPICPEEH = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_EBFCPICPEEH { static constexpr ::std::uintptr_t rva = 0xF5C2200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBFCPICPEEH"; using Fn = Fn_EBFCPICPEEH; };
    static ::Il2CppObject* EBFCPICPEEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPLNDLJPMP_GGAMJOGCOIN_EBFCPICPEEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPLNDLJPMP_GGAMJOGCOIN_EBFCPICPEEH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ABADKKJOFOP = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ABADKKJOFOP { static constexpr ::std::uintptr_t rva = 0xF5C0F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABADKKJOFOP"; using Fn = Fn_ABADKKJOFOP; };
    static ::Il2CppObject* ABADKKJOFOP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPLNDLJPMP_GGAMJOGCOIN_ABADKKJOFOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPLNDLJPMP_GGAMJOGCOIN_ABADKKJOFOP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HLALHBNEDOE = ::System::Int32 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HLALHBNEDOE { static constexpr ::std::uintptr_t rva = 0xF5C22C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLALHBNEDOE"; using Fn = Fn_HLALHBNEDOE; };
    static ::System::Int32 HLALHBNEDOE(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPLNDLJPMP_GGAMJOGCOIN_HLALHBNEDOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPLNDLJPMP_GGAMJOGCOIN_HLALHBNEDOE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EFEADPGOFNH = ::System::Int32 (*)(::Il2CppObject*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_EFEADPGOFNH { static constexpr ::std::uintptr_t rva = 0xF5C2420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFEADPGOFNH"; using Fn = Fn_EFEADPGOFNH; };
    static ::System::Int32 EFEADPGOFNH(::Il2CppObject* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAPLNDLJPMP_GGAMJOGCOIN_EFEADPGOFNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAPLNDLJPMP_GGAMJOGCOIN_EFEADPGOFNH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAPLNDLJPMP__GGAMJOGCOIN) == 0x10, "DAPLNDLJPMP__GGAMJOGCOIN size mismatch");
UNITYSDK_DIAG_POP
