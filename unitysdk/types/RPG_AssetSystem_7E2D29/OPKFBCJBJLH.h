#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPKFBCJBJLH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4960A0)
#define OPKFBCJBJLH_MHHABDHMADJ_OFFSET UNITYSDK_OFFSET(0x1E496080)
#define OPKFBCJBJLH_EKDFCLNLMKK_OFFSET UNITYSDK_OFFSET(0x1E496090)
#define OPKFBCJBJLH_HAHCGGOAHFK_OFFSET UNITYSDK_OFFSET(0x1E47B4B0)
#define OPKFBCJBJLH_CCNLJLPLECH_OFFSET UNITYSDK_OFFSET(0x1E47B540)

namespace offsets {
struct OPKFBCJBJLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43018u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHCODOBBNAI = 0x10u;
    static constexpr ::std::size_t kField_JDCIIGANNFO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4960A0u;
    static constexpr ::std::uintptr_t kRva_MHHABDHMADJ = 0x1E496080u;
    static constexpr ::std::uintptr_t kRva_EKDFCLNLMKK = 0x1E496090u;
    static constexpr ::std::uintptr_t kRva_HAHCGGOAHFK = 0x1E47B4B0u;
    static constexpr ::std::uintptr_t kRva_CCNLJLPLECH = 0x1E47B540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPKFBCJBJLH_TypeDefinitionIndex = 43018u;
#pragma pack(push, 1)
class OPKFBCJBJLH : public ::Il2CppObject {
public:
    ::KDEALCMNBJO* IHCODOBBNAI; // 0x10
    ::Il2CppList<::KDEALCMNBJO*>* JDCIIGANNFO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4960A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKFBCJBJLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKFBCJBJLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHHABDHMADJ = ::KDEALCMNBJO* (*)(void*, const ::MethodInfo*);
    struct Hook_MHHABDHMADJ { static constexpr ::std::uintptr_t rva = 0x1E496080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHHABDHMADJ"; using Fn = Fn_MHHABDHMADJ; };
    ::KDEALCMNBJO* MHHABDHMADJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKFBCJBJLH_MHHABDHMADJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDEALCMNBJO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKFBCJBJLH_MHHABDHMADJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKDFCLNLMKK = ::Il2CppList<::KDEALCMNBJO*>* (*)(void*, const ::MethodInfo*);
    struct Hook_EKDFCLNLMKK { static constexpr ::std::uintptr_t rva = 0x1E496090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKDFCLNLMKK"; using Fn = Fn_EKDFCLNLMKK; };
    ::Il2CppList<::KDEALCMNBJO*>* EKDFCLNLMKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKFBCJBJLH_EKDFCLNLMKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KDEALCMNBJO*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKFBCJBJLH_EKDFCLNLMKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HAHCGGOAHFK = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::RPG::Client::AssetState, const ::MethodInfo*);
    struct Hook_HAHCGGOAHFK { static constexpr ::std::uintptr_t rva = 0x1E47B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAHCGGOAHFK"; using Fn = Fn_HAHCGGOAHFK; };
    ::System::Void HAHCGGOAHFK(::System::String* a1, ::System::UInt32 a2, ::RPG::Client::AssetState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKFBCJBJLH_HAHCGGOAHFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::RPG::Client::AssetState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKFBCJBJLH_HAHCGGOAHFK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CCNLJLPLECH = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::RPG::Client::AssetState, const ::MethodInfo*);
    struct Hook_CCNLJLPLECH { static constexpr ::std::uintptr_t rva = 0x1E47B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCNLJLPLECH"; using Fn = Fn_CCNLJLPLECH; };
    ::System::Void CCNLJLPLECH(::System::String* a1, ::System::UInt32 a2, ::RPG::Client::AssetState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKFBCJBJLH_CCNLJLPLECH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::RPG::Client::AssetState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKFBCJBJLH_CCNLJLPLECH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPKFBCJBJLH) == 0x20, "OPKFBCJBJLH size mismatch");
static_assert(offsetof(OPKFBCJBJLH, IHCODOBBNAI) == 0x10, "OPKFBCJBJLH.IHCODOBBNAI offset mismatch");
static_assert(offsetof(OPKFBCJBJLH, JDCIIGANNFO) == 0x18, "OPKFBCJBJLH.JDCIIGANNFO offset mismatch");
UNITYSDK_DIAG_POP
